# IoT AI Water Quality Monitoring System (AI & IoT Integration)

[![Platform](https://img.shields.io/badge/Platform-STM32%20%7C%20ESP32%20%7C%20Raspberry%20Pi%205-blue.svg)](https://github.com)
[![Framework](https://img.shields.io/badge/Framework-Blynk%20%7C%20TensorFlow%20Lite-green.svg)](https://github.com)
[![Language](https://img.shields.io/badge/Language-C%20%7C%20Python%20%7C%20Arduino-orange.svg)](https://github.com)
[![License](https://img.shields.io/badge/License-MIT-yellow.svg)](LICENSE)

An AI-powered IoT water quality monitoring and intelligent pumping system integrating **STM32**, **ESP32**, **Raspberry Pi 5**, **Machine Learning**, and **Blynk IoT Cloud** for real-time industrial water quality monitoring and automated control.

---

<p align="center">
  <img src="docs/prototype.png" alt="AI Water Quality Monitoring System" width="700px">
  <br>
  <em>Figure 1: Completed hardware prototype of the AI Water Quality Monitoring System</em>
</p>

## Description

Maintaining water quality is a critical requirement in aquaculture, industrial water treatment, and smart environmental monitoring. Traditional monitoring methods usually rely on manual measurements, making it difficult to detect abnormal conditions in time and increasing the risk of water contamination or equipment failure.

The **IoT AI Water Quality Monitoring System** addresses this challenge by integrating embedded systems, artificial intelligence, and cloud-based IoT technologies into a unified monitoring platform.

- **The Monitoring Process:** The STM32 continuously collects water quality information from multiple sensors, including **TDS (Total Dissolved Solids)**, **turbidity**, and **water level**, while the ESP32 forwards the collected data to the Blynk IoT Cloud through Wi-Fi.

- **The AI Analysis:** A Raspberry Pi 5 receives historical sensor measurements, preprocesses the collected data, and performs machine learning prediction to estimate future water quality conditions. The AI model assists the system in making more intelligent pumping decisions rather than relying solely on fixed thresholds.

- **The Automatic Control:** Based on both real-time sensor readings and AI prediction results, the STM32 automatically controls the water pump to maintain suitable water quality. Users can remotely monitor all environmental parameters through the Blynk mobile application.

Compared with conventional embedded monitoring systems, this project combines **Embedded Systems**, **Machine Learning**, and **IoT Cloud Communication** to provide an intelligent water quality management solution suitable for smart aquaculture, environmental monitoring, and industrial applications.

This project demonstrates the integration of **STM32**, **ESP32**, **Raspberry Pi 5**, **Machine Learning**, and **IoT technologies** into a practical intelligent monitoring system.

---

## Key Features

- **Real-Time Water Quality Monitoring**
  - Total Dissolved Solids (TDS)
  - Water Turbidity
  - Water Level
  - Environmental Status

- **AI-Based Water Quality Prediction**
  - Historical dataset collection
  - Machine Learning model training
  - Future water quality prediction
  - Intelligent decision support

- **Automatic Pump Control**
  - Automatic water circulation
  - Water level regulation
  - Threshold-based emergency control
  - AI-assisted pumping strategy

- **Cloud-Based Remote Monitoring (IoT)**
  - Blynk IoT Cloud integration
  - Real-time sensor synchronization
  - Smartphone monitoring
  - Remote status visualization

- **Hybrid Embedded Architecture**
  - **STM32**
    - Sensor acquisition
    - Real-time control
    - Pump management
  - **ESP32**
    - Wi-Fi communication
    - UART communication
    - Blynk synchronization
  - **Raspberry Pi 5**
    - Dataset collection
    - AI model training
    - Water quality prediction

- **Intelligent Monitoring**
  - Continuous environmental observation
  - Historical data logging
  - AI-assisted decision making
  - Automatic response to abnormal conditions

---

## System Architecture

The system operates on a three-layer intelligent IoT architecture:

```text
            [ Smartphone ]
                   │
            Blynk Dashboard
                   │
              Blynk Cloud
                   │
                Wi-Fi
                   │
              ESP32 Gateway
        ├── Wi-Fi Communication
        ├── UART Communication
        └── Blynk Synchronization
                   │
                  UART
                   │
         STM32 Main Controller
    ├── TDS Sensor
    ├── Turbidity Sensor
    ├── Water Level Sensor
    ├── Water Pump
    └── LCD Display
                   │
                   ▼
           Raspberry Pi 5
      ├── Dataset Collection
      ├── Data Preprocessing
      ├── AI Model Training
      ├── Water Quality Prediction
      └── Intelligent Decision Support
```

---

<p align="center">
  <img src="docs/system_architecture.png" alt="System Architecture" width="850px">
  <br>
  <em>Figure 2: Overall architecture of the AI-based IoT water quality monitoring system.</em>
</p>

---

## Hardware Design

The embedded hardware consists of three processing units:

- **STM32** performs real-time sensor acquisition and automatic pump control.
- **ESP32** provides wireless communication and cloud connectivity.
- **Raspberry Pi 5** executes artificial intelligence algorithms for predictive water quality analysis.

Environmental sensors continuously monitor water conditions and transmit measurements to the STM32. The processed data is simultaneously uploaded to the Blynk Cloud and forwarded to the Raspberry Pi for AI processing.

---

<p align="center">
  <img src="docs/schematic.png" alt="Schematic Diagram" width="850px">
  <br>
  <em>Figure 3: Electrical schematic of the AI Water Quality Monitoring System.</em>
</p>

---

<p align="center">
  <img src="docs/wiring.png" alt="Hardware Wiring" width="850px">
  <br>
  <em>Figure 4: Hardware wiring diagram showing the interconnection between STM32, ESP32, Raspberry Pi 5, sensors, and actuators.</em>
</p>

---
## System Workflow

The complete monitoring process combines embedded sensing, IoT communication, and artificial intelligence to achieve intelligent water quality management.

1. The STM32 continuously acquires sensor data, including TDS, turbidity, and water level.
2. Sensor values are displayed locally on the LCD.
3. The ESP32 receives sensor information from the STM32 through UART.
4. The ESP32 synchronizes the collected data with the Blynk IoT Cloud via Wi-Fi.
5. The Raspberry Pi 5 collects and stores sensor measurements into a historical dataset.
6. The AI model analyzes the collected data and predicts future water quality conditions.
7. The prediction results are used to support automatic pump control.
8. The STM32 controls the pump according to both sensor readings and AI prediction results.
9. Users can remotely monitor the entire system through the Blynk mobile application.

---

<p align="center">
  <img src="docs/algorithm.png" alt="System Algorithm" width="550px">
  <br>
  <em>Figure 5: Overall monitoring and control algorithm implemented in the embedded system.</em>
</p>

---

## Automatic Pump Control

The water circulation pump is controlled automatically according to the monitored water conditions.

The control logic considers:

- Water level
- TDS concentration
- Water turbidity
- AI prediction result

If abnormal water quality is detected, the STM32 activates the water pump to improve water circulation and maintain stable water conditions.

---

<p align="center">
  <img src="docs/pump_flowchart.png" alt="Pump Flowchart" width="450px">
  <br>
  <em>Figure 6: Automatic pump control flowchart.</em>
</p>

---

## Artificial Intelligence Workflow

Unlike conventional threshold-based monitoring systems, this project incorporates a Machine Learning model to evaluate water quality conditions from sensor data.

The AI workflow consists of four main stages:

```text
Sensor Measurements
        │
        ▼
Dataset Generation
        │
        ▼
Data Preprocessing
        │
        ▼
Model Training
        │
        ▼
Model Evaluation
        │
        ▼
Real-Time Prediction
```

### Data Collection and Dataset Generation

The Raspberry Pi 5 receives water quality measurements collected by the embedded system. The sensor values are organized and stored in the `water_measurements.csv` dataset for machine learning development.

The dataset includes parameters such as:

- TDS value
- Turbidity value
- Water level
- Pump status
- Water quality classification
- Measurement timestamp

<p align="center">
  <img src="docs/dataset.png" alt="Water Quality Dataset" width="550px">
  <br>
  <em>Figure 7: The water_measurements.csv dataset used for AI model training.</em>
</p>

---

### AI Model Training

The collected dataset is preprocessed and used to train the machine learning model on the Raspberry Pi 5.

The training process includes:

- Loading the sensor dataset
- Cleaning and preprocessing data
- Selecting input features
- Splitting training and testing data
- Training the machine learning model
- Evaluating prediction performance
- Saving the trained model for deployment

<p align="center">
  <img src="docs/training.png" alt="AI Model Training" width="850px">
  <br>
  <em>Figure 8: Machine learning model training and real-time execution on Raspberry Pi 5.</em>
</p>

---

### AI Model Deployment

After training, the AI model is deployed on the Raspberry Pi 5 to analyze incoming sensor measurements.

The deployed model predicts the water quality condition and supports the monitoring and warning process. The STM32 remains responsible for real-time sensor acquisition and pump control.

<p align="center">
  <img src="docs/ai_model.png" alt="AI Model Deployment" width="850px">
  <br>
  <em>Figure 9: Project directory and files used to deploy the AI model on Raspberry Pi 5.</em>
</p>

---

## Blynk IoT Dashboard

The ESP32 continuously uploads sensor measurements to the Blynk IoT Cloud.

Users can remotely monitor:

- Water Level
- TDS
- Turbidity
- Pump Status
- AI Prediction Result

<p align="center">
  <img src="docs/blynk_dashboard.png" alt="Blynk Dashboard" width="550px">
  <br>
  <em>Figure 11: Blynk dashboard for real-time monitoring of water quality parameters.</em>
</p>

---

### Example Datastreams

| Virtual Pin | Description |
|-------------|-------------|
| V0 | Water Level |
| V1 | TDS |
| V2 | Turbidity |
| V3 | Pump Status |
| V4 | AI Prediction |

---

## AI Performance Evaluation

The trained machine learning model was evaluated using the collected water quality dataset.

Evaluation metrics include:

- Prediction Accuracy
- Model Loss
- Generalization Performance

<p align="center">
  <img src="docs/accuracy.png" alt="AI Accuracy" width="700px">
  <br>
  <em>Figure 12: Performance evaluation of the trained AI model.</em>
</p>

---

## Prediction Results

The deployed AI model performs real-time prediction based on continuously collected sensor measurements.

The prediction output assists the embedded controller in determining whether automatic pump activation is required.

<p align="center">
  <img src="docs/prediction.png" alt="Prediction Result" width="850px">
  <br>
  <em>Figure 13: Real-time prediction results generated by the AI model.</em>
</p>

---
## Machine Learning Pipeline

The artificial intelligence module follows a complete machine learning workflow, transforming raw sensor measurements into intelligent water quality predictions.

```text
Water Sensors
      │
      ▼
 Data Collection
      │
      ▼
 Dataset Generation
      │
      ▼
 Data Preprocessing
      │
      ▼
 Machine Learning Training
      │
      ▼
 Model Evaluation
      │
      ▼
 Trained AI Model
      │
      ▼
 Real-Time Prediction
      │
      ▼
 Intelligent Pump Control
```

The Raspberry Pi 5 performs the complete AI pipeline independently from the embedded controller, allowing the STM32 to focus on deterministic real-time control while the AI module provides intelligent decision support.

---

## Development Environment

### Embedded System

- STM32CubeIDE
- STM32CubeMX
- Arduino IDE

### Artificial Intelligence

- Raspberry Pi OS
- Python 3
- TensorFlow Lite
- Scikit-learn
- Pandas
- NumPy
- Joblib

### IoT Platform

- Blynk IoT
- ESP32 Wi-Fi
- UART Communication

---

## Software Libraries

### STM32

- HAL Driver
- CMSIS
- LCD Library

### ESP32

```cpp
WiFi.h
BlynkSimpleEsp32.h
HardwareSerial.h
```

### Raspberry Pi

```python
pandas
numpy
scikit-learn
tensorflow
joblib
matplotlib
```

---

## Getting Started

### 1. STM32 Firmware

- Open the STM32 project using STM32CubeIDE.
- Build the project.
- Flash the firmware to the STM32 board.

---

### 2. ESP32 Firmware

Open the Arduino project and configure:

```cpp
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"

char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";
```

Upload the firmware to the ESP32.

---

### 3. Raspberry Pi AI Module

Install Python dependencies:

```bash
pip install pandas numpy scikit-learn tensorflow joblib matplotlib
```

Run the dataset collection program.

```bash
python collect_dataset.py
```

Train the AI model.

```bash
python train_model.py
```

Run the prediction program.

```bash
python predict.py
```

---

## Experimental Results

The completed prototype successfully demonstrates:

- Continuous water quality monitoring.
- Real-time acquisition of TDS, turbidity, and water level.
- Automatic water pump control.
- Wireless communication through ESP32.
- Remote monitoring using Blynk IoT.
- Historical dataset generation.
- AI model training on Raspberry Pi 5.
- Real-time water quality prediction.
- Intelligent decision support for pump control.
- Stable operation of the hybrid STM32–ESP32–Raspberry Pi architecture.

The experimental results show that integrating artificial intelligence with embedded systems improves the ability to predict water quality trends and enables more efficient automatic water circulation than conventional threshold-based control.

---

## Applications

The proposed system can be applied to:

- Smart Aquaculture
- Smart Fish Farming
- Industrial Water Treatment
- Smart Agriculture
- Environmental Monitoring
- IoT Water Quality Monitoring
- Intelligent Pump Control
- AI-based Environmental Prediction
- Educational AIoT Projects

---

## Future Improvements

Future enhancements may include:

- Deep Learning models for higher prediction accuracy.
- MQTT-based communication architecture.
- Cloud database integration.
- Historical trend visualization dashboard.
- Web-based management platform.
- Mobile notification system.
- Automatic chemical dosing system.
- Solar-powered deployment.
- Multi-node distributed monitoring.
- Edge AI optimization using TensorFlow Lite.
- OTA firmware updates.
- Digital Twin integration for smart water management.

---

## Repository Highlights

This project demonstrates practical experience in:

- Embedded Systems Development
- STM32 Programming
- ESP32 Programming
- Raspberry Pi Development
- Artificial Intelligence
- Machine Learning
- TensorFlow Lite
- Scikit-learn
- UART Communication
- IoT Cloud Integration
- Blynk IoT Platform
- Sensor Fusion
- Real-Time Monitoring
- Smart Environmental Monitoring
- AIoT System Design

---

## Author

**TrieuHzang**

Embedded Systems • AI • IoT • STM32 • ESP32 • Raspberry Pi

GitHub: https://github.com/TrieuHzang

---

## License

This project is released under the MIT License.

Feel free to use this project for educational, research, and non-commercial purposes.
