# 🎟️ Event Registration System

> **Case Study 13** — C++ Console Application  
> ITM Skills University | Programming Viva Project

---

## 📋 Overview

A terminal-based **Event Registration System** built in C++ that allows users to register participants for a workshop, track seat availability, and export attendee lists to a file. The system demonstrates core Object-Oriented Programming (OOP) concepts including encapsulation, classes, and file handling.

---

## ✨ Features

| Feature              | Description                                                        |
|----------------------|--------------------------------------------------------------------|
| **Add Participant**  | Register a new participant by name (with seat limit enforcement)    |
| **Count Seats**      | View total capacity, registered count, and available seats         |
| **Export List**       | Save the full participant list to `participants_list.txt`          |
| **Seat Validation**  | Prevents over-registration when all seats are filled               |
| **File Persistence** | Uses `<fstream>` for exporting data to text files                  |

---

## 🛠️ Tech Stack

- **Language:** C++17
- **Libraries:** `<iostream>`, `<vector>`, `<string>`, `<fstream>`
- **Build Tool:** clang++ / g++
- **Platform:** macOS / Linux / Windows (Terminal)

---

## 🚀 How to Run

### Prerequisites
- A C++ compiler (g++ or clang++)

### Compile & Run

```bash
# Compile
clang++ vica.cpp -o event_registration

# Run
./event_registration
```

---

## 📖 Usage

```
Enter maximum number of seats for the workshop: 30

=== Event Registration System ===
1. Add Participant
2. Count Seats
3. Export List
4. Exit
Enter your choice: 1
Enter participant name: Ahtisham Khan
Participant 'Ahtisham Khan' added successfully.

=== Event Registration System ===
1. Add Participant
2. Count Seats
3. Export List
4. Exit
Enter your choice: 2
Total Seats: 30
Registered Participants: 1
Available Seats: 29
```

---

## 🏗️ Project Structure

```
Cpp Viva/
├── vica.cpp                  # Main source code
├── registration.cpp          # Alternate registration implementation
├── participants_list.txt     # Exported participant list (generated)
├── README.md                 # This file
└── DOCUMENTS/
    ├── presentation.html     # Project presentation (open in browser)
    └── sample.key            # Sample Keynote reference
```

---

## 🧠 Learning Outcomes

- **OOP Design:** Encapsulating data and behavior within a class (`EventRegistration`)
- **File I/O:** Reading and writing data using `<fstream>`
- **Input Validation:** Handling edge cases like full registration and invalid menu choices
- **STL Containers:** Utilizing `std::vector` for dynamic participant storage

---

## 👤 Author

**Ahtisham Khan**  
ITM Skills University

---
