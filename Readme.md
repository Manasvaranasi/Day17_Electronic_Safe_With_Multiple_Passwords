# 🔐 Electronic Safe with Multiple Passwords Using Arduino UNO

## 📌 Project Overview

The Electronic Safe with Multiple Passwords is an Arduino UNO-based security system designed to control access using a 4×4 keypad and a servo motor. The system allows multiple authorized passwords, making it suitable for multi-user access control applications.

When a valid password is entered, the safe unlocks by rotating the servo motor and displays a success message on the LCD. Invalid password attempts trigger warning alerts, and repeated failed attempts activate a temporary security lockout mode.

---

## 🎯 Objectives

- Implement a secure password-based access system.
- Support multiple authorized users.
- Provide visual and audio feedback.
- Control a locking mechanism using a servo motor.
- Develop a security lockout feature against unauthorized access.

---

## 🛠 Components Used

- Arduino UNO
- 4×4 Keypad
- 16×2 LCD Display
- Servo Motor
- Green LED
- Red LED
- Piezo Buzzer
- Breadboard
- Jumper Wires
- 220Ω Resistors

---

## ⚙️ Working Principle

The user enters a password through the keypad.

### ✅ Authorized Passwords

```text
3126
4589
7865
9521
```

When a valid password is entered:

- Access Granted message appears.
- Green LED turns ON.
- Buzzer generates a success tone.
- Servo motor rotates to unlock the safe.
- Safe automatically locks again after a few seconds.

---

### ❌ Invalid Password

When an incorrect password is entered:

- Access Denied message appears.
- Red LED turns ON.
- Warning buzzer sounds.
- Safe remains locked.

---

### 🚨 Security Lockout

After three consecutive incorrect attempts:

```text
SECURITY ALERT
LOCKED 10 SEC
```

- System enters lockout mode.
- Buzzer alarm activates.
- Password entry is disabled for 10 seconds.
- System automatically resets after timeout.

---

## 🔌 Connections

### 4×4 Keypad

| Keypad Pin | Arduino Pin |
|------------|-------------|
| R1 | D2 |
| R2 | D3 |
| R3 | D4 |
| R4 | D5 |
| C1 | D6 |
| C2 | D7 |
| C3 | D8 |
| C4 | D9 |

### Servo Motor

| Servo Wire | Arduino Pin |
|------------|-------------|
| Signal | D10 |
| VCC | 5V |
| GND | GND |

### LCD Display

| LCD Pin | Arduino Pin |
|----------|-------------|
| RS | D12 |
| E | D11 |
| D4 | A0 |
| D5 | A1 |
| D6 | A2 |
| D7 | A3 |
| VSS | GND |
| VDD | 5V |
| RW | GND |
| VO | GND |
| LED+ | 5V |
| LED- | GND |

### LEDs

| LED | Arduino Pin |
|------|-------------|
| Green LED | D13 |
| Red LED | A4 |

### Buzzer

| Component | Arduino Pin |
|-----------|-------------|
| Buzzer (+) | A5 |
| Buzzer (-) | GND |

---

## 🚀 Features

- Multiple Password Authentication
- Servo-Based Safe Locking System
- LCD Status Display
- Access Granted Notification
- Access Denied Notification
- Green and Red LED Indicators
- Buzzer Alerts
- Three-Attempt Security Lockout
- Automatic Safe Relocking
- Multi-User Access Support

---

## 🌍 Applications

- Home Security Systems
- Personal Locker Protection
- Office Access Control
- Smart Storage Systems
- Educational Security Projects
- Embedded Security Applications

---

## ✅ Advantages

- Improved Security
- Multiple User Support
- Low-Cost Implementation
- Real-Time Authentication
- Easy to Use
- Expandable Design

---

## 🔄 System Flow

1. User enters password using keypad.
2. Arduino verifies entered password.
3. If password is valid:
   - Unlock safe.
   - Display success message.
   - Activate green LED and buzzer.
4. If password is invalid:
   - Display error message.
   - Activate red LED and buzzer.
5. After three wrong attempts:
   - Activate security lockout mode.
6. System returns to standby mode.

---

## 📈 Learning Outcomes

- Arduino Programming
- Keypad Interfacing
- LCD Interfacing
- Servo Motor Control
- Access Control Systems
- Embedded Security Design
- User Authentication Logic

---

## 🔮 Future Enhancements

- RFID Authentication
- Fingerprint Recognition
- Bluetooth Unlocking
- Mobile App Control
- OTP Verification
- Wi-Fi-Based Access Monitoring
- Cloud Logging System

---

## 👨‍💻 Author

**MANAS VARANASI**

### 🚀 45 Days Embedded & Electronics Challenge

**Day 17 of 45 – Electronic Safe with Multiple Passwords Using Arduino UNO**

*One Project Every Day | Learning • Building • Innovating • Growing*