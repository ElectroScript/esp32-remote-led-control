# 💡 ESP32 Remote LED Control

> Control an LED remotely using ESP32 and a web interface (IoT project)

---

## 📺 Demo

🎥 YouTube: https://youtube.com/shorts/7AcUlV82i3M

---

## 🧠 Overview

This project demonstrates how to control a physical device (LED) remotely using an ESP32 and WiFi.

The ESP32 hosts a simple web server that allows turning the LED ON and OFF from a browser.

---

## ⚙️ Tech Stack

* ESP32
* WiFi
* Arduino IDE
* HTTP Server

---

## 🔌 Components

* ESP32
* LED
* 220Ω resistor
* Breadboard
* Jumper wires

---

## 🖼️ Circuit

![Circuit](diagrams/circuit.jpg)

---

## 🚀 Features

* Turn LED ON/OFF remotely
* Web-based control
* Runs on local network
* Simple and lightweight

---

## 🧪 How to Run

1. Open the project in Arduino IDE
2. Configure your WiFi credentials in the code
3. Upload the code to the ESP32
4. Open Serial Monitor
5. Copy the IP address shown
6. Open it in your browser

---

## 🧠 How It Works

1. ESP32 connects to WiFi
2. It starts a web server
3. The browser sends requests (ON/OFF)
4. ESP32 toggles the GPIO pin
5. LED responds instantly

---

## 📌 Use Cases

* IoT learning projects
* Home automation basics
* Remote device control

---

## 🚀 Future Improvements

* Control multiple devices
* Add authentication
* Create mobile-friendly UI
* Connect to a backend (Laravel API)

---

## 🔗 Related Projects

* Arduino Buzzer Melodies (add your repo link)

---

## 📄 License

MIT
