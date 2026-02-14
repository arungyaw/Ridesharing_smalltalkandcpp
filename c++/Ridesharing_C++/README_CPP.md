# Ride Sharing System – C++ (WSL)

## Overview
This project implements a class-based Ride Sharing System in **C++**, designed to demonstrate core Object-Oriented Programming (OOP) principles:

- Encapsulation
- Inheritance
- Polymorphism

The system models a simplified ride-sharing platform with different ride types, drivers, and riders.

---

## Implemented Classes

### 1. `Ride` (Abstract Base Class)
**Purpose:** Represents a generic ride with shared attributes and behavior.

**Core attributes:**
- `rideID`
- `pickupLocation`
- `dropoffLocation`
- `distance`

**Core methods:**
- `virtual double fare() const = 0;` (pure virtual, enforces subclass implementation)
- `virtual void rideDetails() const;` (prints ride info and calls `fare()` polymorphically)

---

### 2. `StandardRide` (Subclass of `Ride`)
**Purpose:** Represents a standard ride type.
- Inherits from `Ride`
- Overrides `fare()` with standard pricing logic

---

### 3. `PremiumRide` (Subclass of `Ride`)
**Purpose:** Represents a premium ride type.
- Inherits from `Ride`
- Overrides `fare()` with premium pricing logic

---

### 4. `Driver`
**Purpose:** Represents a driver who completes rides.

**Core attributes:**
- `driverID`
- `name`
- `rating`
- `assignedRides` (collection of rides, kept private)

**Core methods:**
- `addRide(std::shared_ptr<Ride> ride)`
- `getDriverInfo()`

---

### 5. `Rider`
**Purpose:** Represents a rider who requests rides.

**Core attributes:**
- `riderID`
- `name`
- `requestedRides` (collection of rides, kept private)

**Core methods:**
- `requestRide(std::shared_ptr<Ride> ride)`
- `viewRides()` (prints ride history and calls `rideDetails()` polymorphically)

---

## OOP Principles Demonstrated

### Encapsulation
- Internal ride collections are protected from direct modification.
- `assignedRides` (Driver) and `requestedRides` (Rider) are kept private and updated only via methods like `addRide()` and `requestRide()`.

### Inheritance
- `StandardRide` and `PremiumRide` inherit common ride state and behavior from the abstract base class `Ride`.

### Polymorphism
- `Ride::fare()` is declared as a **pure virtual** method.
- `StandardRide` and `PremiumRide` **override** `fare()`.
- Rides are stored in a single collection as `std::shared_ptr<Ride>` and executed through base-class pointers, demonstrating runtime dynamic dispatch.

---

## How to Run the Project (WSL)

### Step 1 — Clone the Repository
Open a terminal (PowerShell, Command Prompt, or WSL) and run:

```bash
git clone https://github.com/arungyaw/ridesharing-smalltalkandcpp.git
```


---

### Step 2 — Open WSL and Navigate to the Project Folder
Open **Ubuntu (WSL)**, then navigate to the cloned repository location.

Example (if the repo is inside a Windows folder):

```bash
cd "/mnt/c/Users/your_file_path/ride-sharing/c++/Ridesharing_C++"
```

If you cloned it somewhere else, update the path accordingly.

---

### Step 3 — Compile the Program
Compile using `g++` (C++17):

```bash
g++ -std=c++17 main.cpp -o rideshare
```

---

### Step 4 — Run the Program
Run the compiled executable:

```bash
./rideshare
```

---

## Expected Output
The output will display:
- Ride details for both StandardRide and PremiumRide
- Driver information and ride count
- Rider ride history

Fares will differ based on ride type and distance, demonstrating polymorphism via overridden `fare()`.

---

## Repository Structure

```
RideSharing_C++/
├── main.cpp
└── README.md
```

---

## Requirements
- Ubuntu on WSL (or any Linux environment)
- `g++` installed
  - Install on Ubuntu (WSL) with:
    ```bash
    sudo apt update
    sudo apt install -y g++
    ```
- C++17 support

## License
Academic use only. 