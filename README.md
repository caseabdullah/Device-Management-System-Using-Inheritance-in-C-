# 💻 Device Management System – C++

A C++ project demonstrating **Object-Oriented Programming (OOP)** concepts through a device management system using inheritance. The project models different electronic devices and organizes their shared and specialized functionalities into reusable classes.

## 📌 Project Overview

The system is designed around a hierarchical inheritance structure where each class manages the properties and behaviors relevant to its type of device.

- **Device:** The base class that manages common device information, including brand, model, and price.
- **PortableDevice:** Inherits from Device and introduces battery-related functionality, such as charging and battery management.
- **Laptop:** Inherits from PortableDevice and introduces laptop-specific functionality, including RAM management and usage.
- **Tablet:** Inherits from PortableDevice and introduces screen-size information and tablet-specific operations.
- **Phone:** Inherits from PortableDevice and implements phone-specific functionality.

## 🏗️ Class Hierarchy

                  Device
                     |
               PortableDevice
                /     |     \
           Laptop   Tablet   Phone

## ⚙️ Features

### 📱 Device
- Stores brand, model, and price.
- Provides common getters and setters.
- Displays general device information.
- Serves as the base class for all devices.

### 🔋 PortableDevice
- Inherits common properties from Device.
- Manages battery-related information.
- Provides charging and battery-related functionality.

### 💻 Laptop
- Inherits from PortableDevice.
- Stores RAM capacity in GB.
- Implements charging and usage operations.
- Displays laptop-specific information.

### 📲 Tablet
- Inherits from PortableDevice.
- Stores screen size in inches.
- Implements usage and discount operations.
- Displays tablet-specific information.

### 📞 Phone
- Inherits from PortableDevice.
- Implements phone-specific attributes and operations.

## 🧠 OOP Concepts Demonstrated

- **Inheritance:** Reuses common functionality through a hierarchical class structure.
- **Multilevel Inheritance:** Demonstrates inheritance through Device → PortableDevice → Laptop/Tablet/Phone.
- **Encapsulation:** Keeps data members private and provides controlled access through member functions.
- **Code Reusability:** Avoids repeating common device and battery-related functionality.
- **Function Overriding:** Specialized classes provide their own implementations of the `print()` function.

## 🛠️ Technologies Used

- Language: C++
- IDE: Visual Studio
- Concepts: Object-Oriented Programming (OOP)

## 🎯 Learning Objectives

The main objective of this project is to understand how inheritance helps organize related classes, reuse common functionality, and extend existing classes with specialized features.

