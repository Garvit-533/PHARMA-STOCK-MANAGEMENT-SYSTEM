# 💊 Pharma Stock Management System

A practical C++ project built for managing medicine stock in a pharmacy or medical store.

[![C++](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B)](https://isocpp.org/)
[![Windows](https://img.shields.io/badge/Platform-Windows-0078D6?style=for-the-badge&logo=windows)](https://www.microsoft.com/windows)
[![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)](https://github.com)

## ✨ Project Overview

This project is a console-based pharmacy inventory system designed to simplify medicine management. It helps administrators maintain stock records efficiently by allowing them to add, update, search, and delete medicines while keeping the information saved in a file.

It was developed as a first-year academic project to strengthen skills in:

- C++ programming
- Object-Oriented Programming (OOP)
- File handling
- Input validation
- Problem-solving
- Real-world software design

## 🧩 Features

- Secure admin login
- Add new medicines to stock
- View all available medicine records
- Update medicine quantity and total price
- Search medicines by ID or name
- Delete medicine entries from inventory
- File-based storage for persistent data
- Manufacturing and expiry date validation
- User-friendly menu-driven interface

## 🛠️ Tech Stack

- Language: C++
- Platform: Windows
- Concepts: OOP, file I/O, validation, menu-driven console app
- Libraries: iostream, fstream, string, iomanip, conio.h, windows.h

## 📁 Project Structure

```text
PHARMA-STOCK-MANAGEMENT-SYSTEM/
├── CODE.cpp        # Main program source code
├── README.md       # Project documentation
├── stock.txt       # Sample inventory data used for demonstration
├── .gitignore      # Git ignore file
└── .vscode/        # Optional editor settings
```

## 🧪 Sample Data

The project includes a sample `stock.txt` file with example medicine records so the system can be tested immediately after running the program.

Example entries:

```text
3
101 Paracetamol 50 12 600 2024-01-10 2026-01-10
102 Amoxicillin 30 45 1350 2024-02-15 2027-02-15
103 CoughSyrup 20 28 560 2023-11-05 2025-11-05
```

This helps demonstrate how inventory data is stored and displayed in the program.

## 🔐 Default Admin Login

```text
Username: GARVIT
Password: 1234
```

## ▶️ How to Run

### Prerequisites

- C++ compiler such as Dev C++, Code::Blocks, or MinGW
- Windows OS

### Steps

1. Open the project in your C++ IDE or terminal.
2. Compile the source file:

```bash
g++ CODE.cpp -o pharma
```

3. Run the executable:

```bash
pharma.exe
```

4. Log in with the admin credentials and use the menu.

## 🖼️ Screenshots

> Add screenshots here of the login screen, menu, and stock management interface.

## 📌 Use Cases

This system is useful for:

- Pharmacy stores
- Medical shops
- Medicine inventory tracking
- Small-scale stock management systems
- Beginner software development and C++ learning projects

## 🚀 Future Improvements

This project can be enhanced with:

- Sales and billing module
- Expiry-date alerts
- Low-stock notification system
- Customer history tracking
- Admin management panel
- Database integration
- GUI-based interface
- Reports and analytics

## 🌟 Highlights

This project demonstrates:

- clean modular programming
- class-based design
- practical record management
- validation and security basics
- persistence using file storage

## 📜 License

This project is intended for educational and learning purposes.

## 👨‍💻 Author

Developed as a first-year project to strengthen understanding of software engineering and C++ application development.

## ✅ Conclusion

The Pharma Stock Management System is a valuable beginner-level project that applies real-world inventory concepts in a simple and effective way. It showcases the use of C++ for solving practical problems and serves as a strong foundation for future software projects.
