<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:0d1117,100:214478&height=160&section=header&text=Online%20Examination%20System&fontSize=32&fontColor=ffffff&fontAlignY=45&desc=Terminal-Based%20%7C%20C%2B%2B%20%7C%20Multithreaded&descAlignY=65&descColor=58a6ff" />

[![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)](.)
[![Threading](https://img.shields.io/badge/Multithreading-std%3A%3Athread-blue?style=for-the-badge)](.)
[![OOP](https://img.shields.io/badge/Paradigm-OOP-4CAF50?style=for-the-badge)](.)
[![Status](https://img.shields.io/badge/Status-Complete-3fb950?style=for-the-badge)](.)

</div>

---

## 📌 Overview

A terminal-based **Online Examination System** in C++ that simulates a real-time quiz environment with randomised questions, live countdown, and automatic scoring.

```
┌─────────────────────────────────────────────────────────────┐
│           ONLINE EXAMINATION SYSTEM v1.0                    │
│                                                             │
│  Candidate : Muhammad Shoaib Shakeel                        │
│  Roll No.  : 2023F-BIT-010                                  │
│  Time Left : [██████████████░░░░░░] 07:32 remaining         │
│                                                             │
│  Q3: Which concept allows function overloading in C++?      │
│                                                             │
│  1. Inheritance    2. Polymorphism                          │
│  3. Encapsulation  4. Abstraction                           │
│                                                             │
│  Your Answer: _                                             │
└─────────────────────────────────────────────────────────────┘
```

---

## ⚡ Features

| Feature | Description |
|:--------|:------------|
| ⏳ **Live Timer** | Countdown runs in a separate thread — doesn't block input |
| 🔀 **Randomisation** | Questions shuffled via Mersenne Twister (`mt19937`) |
| ✅ **Auto Scoring** | Instant score calculation + Pass/Fail verdict |
| 🛡️ **Input Validation** | Prevents invalid answers, handles edge cases |
| 👤 **Candidate Info** | Collects name and roll number before exam begins |
| 📊 **Result Summary** | Score, time taken, and final verdict displayed |

---

## 🧠 Core Concepts

```cpp
// Multithreaded countdown timer
std::thread timerThread(countdownTimer, examDurationSeconds);

// Randomised question order every attempt
std::shuffle(questions.begin(), questions.end(),
             std::mt19937{std::random_device{}()});

// Atomic flag for thread-safe exam state
std::atomic<bool> examRunning{true};
```

---

## 🛠️ Tech Stack

```
Language  ──  C++17
Libraries ──  <thread> · <atomic> · <mutex> · <random>
              <chrono> · <iostream> · <vector> · <iomanip>
Paradigm  ──  Object-Oriented Programming (OOP)
```

---

## 🚀 Getting Started

**1. Clone the repo**
```bash
git clone https://github.com/mshoaibshakeel789/Online-Examination-Terminal-Based-.git
cd Online-Examination-Terminal-Based-
```

**2. Compile**
```bash
g++ main.cpp -o exam_system -pthread -std=c++17
```

**3. Run**
```bash
# Linux / macOS
./exam_system

# Windows
exam_system.exe
```

---

## 📂 Structure

```
Online-Examination-Terminal-Based-/
├── main.cpp        # Full source — OOP classes, timer, logic
└── README.md       # Documentation
```

---

## 🔮 Planned Improvements

- [ ] File/database question storage
- [ ] Admin panel for question management
- [ ] Difficulty levels + negative marking
- [ ] User authentication
- [ ] Result history & analytics
- [ ] GUI version (Qt or C# WinForms)

---

<div align="center">

**Built by [Muhammad Shoaib Shakeel](https://github.com/mshoaibshakeel789)** · BS IT · SSUET Karachi

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:214478,100:0d1117&height=100&section=footer" />

</div>
