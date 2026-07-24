#include "lcd_i2c.h"
#include "i2c.h"
#include "string.h"

#define LCD_ADDR         (0x27 << 1)   // doi 0x3F << 1 neu can

#define LCD_BACKLIGHT    0x08
#define LCD_ENABLE       0x04
#define LCD_RS           0x01

static uint8_t backlight_state = LCD_BACKLIGHT;

static void LCD_Write4Bits(uint8_t data)
{
  uint8_t buf;

  buf = data | backlight_state | LCD_ENABLE;
  HAL_I2C_Master_Transmit(&hi2c1, LCD_ADDR, &buf, 1, 100);
  HAL_Delay(1);

  buf = data | backlight_state;
  HAL_I2C_Master_Transmit(&hi2c1, LCD_ADDR, &buf, 1, 100);
  HAL_Delay(1);
}

static void LCD_SendCmd(uint8_t cmd)
{
  uint8_t high = cmd & 0xF0;
  uint8_t low  = (cmd << 4) & 0xF0;

  LCD_Write4Bits(high);
  LCD_Write4Bits(low);
}

static void LCD_SendData(uint8_t data)
{
  uint8_t high = (data & 0xF0) | LCD_RS;
  uint8_t low  = ((data << 4) & 0xF0) | LCD_RS;

  LCD_Write4Bits(high);
  LCD_Write4Bits(low);
}

void LCD_Init(void)
{
  HAL_Delay(50);

  LCD_Write4Bits(0x30);
  HAL_Delay(5);
  LCD_Write4Bits(0x30);
  HAL_Delay(1);
  LCD_Write4Bits(0x30);
  HAL_Delay(10);
  LCD_Write4Bits(0x20);

  LCD_SendCmd(0x28);
  LCD_SendCmd(0x08);
  LCD_SendCmd(0x01);
  HAL_Delay(2);
  LCD_SendCmd(0x06);
  LCD_SendCmd(0x0C);
}

void LCD_Clear(void)
{
  LCD_SendCmd(0x01);
  HAL_Delay(2);
}

void LCD_SetCursor(uint8_t col, uint8_t row)
{
  uint8_t address;

  switch (row)
  {
    case 0: address = 0x80 + col; break;
    case 1: address = 0xC0 + col; break;
    default: address = 0x80 + col; break;
  }

  LCD_SendCmd(address);
}

void LCD_Print(char *str)
{
  while (*str)
  {
    LCD_SendData((uint8_t)(*str));
    str++;
  }
}

void LCD_Backlight(void)
{
  backlight_state = LCD_BACKLIGHT;
  LCD_SendCmd(0x0C);
}

void LCD_NoBacklight(void)
{
  backlight_state = 0x00;
  LCD_SendCmd(0x0C);
}