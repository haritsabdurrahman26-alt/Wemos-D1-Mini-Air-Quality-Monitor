# 🌫️ Wemos D1 Mini Air Quality Monitor (MQ-135 + OLED 1.3")

Air Quality Monitor menggunakan **Wemos D1 Mini**, **Sensor MQ-135**, dan **OLED 1.3 inch** dengan tampilan modern dan keren.

## ✨ Fitur

* 📊 Tampilan UI modern
* 🌫️ Monitoring kualitas udara
* 📈 Progress bar indikator
* 🔢 Persentase kualitas udara
* 💡 Status GOOD / NORMAL / BAD

---

## 🧰 Komponen

* Wemos D1 Mini
* Sensor MQ-135
* OLED 1.3 inch I2C
* Kabel Jumper

---

## 🔌 Wiring

### MQ-135

| MQ-135 | Wemos D1 |
| ------ | -------- |
| VCC    | 5V       |
| GND    | GND      |
| AOUT   | A0       |

### OLED 1.3 Inch

| OLED | Wemos D1 |
| ---- | -------- |
| VCC  | 3.3V     |
| GND  | GND      |
| SDA  | D2       |
| SCL  | D1       |

---

## 📦 Library

Install library berikut:

* U8g2
* Wire

---

## 🖥️ Tampilan

```
┌──────────────────┐
│   AIR QUALITY    │
│                  │
│        45 %      │
│      NORMAL      │
│███████████       │
└──────────────────┘
```

---

## 🚀 Cara Upload

1. Install Arduino IDE
2. Install Library U8g2
3. Pilih Board:

   ```
   LOLIN(WEMOS) D1 R2 & mini
   ```
4. Upload kode

---

## 🎯 Status Kualitas Udara

| Nilai | Status |
| ----- | ------ |
| 0-30  | GOOD   |
| 30-60 | NORMAL |
| 60+   | BAD    |

---

## 🔥 Pengembangan Selanjutnya

* WiFi Monitoring
* Buzzer Alarm
* Grafik Realtime
* IoT Dashboard

---

## 📸 Project By

Harits Project 🚀

Follow untuk project lainnya 😎
