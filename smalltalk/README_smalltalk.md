# Ride Sharing System -- Smalltalk (Pharo)

## Overview

This project implements a class-based Ride Sharing System in Smalltalk
using Pharo.
The system demonstrates core Object-Oriented Programming principles:

-   Encapsulation
-   Inheritance
-   Polymorphism

The application models different ride types, drivers, and riders within
a simplified ride-sharing environment.

------------------------------------------------------------------------

## How to Run the Project

Follow the steps below to run the system correctly.

------------------------------------------------------------------------

### Step 1 -- Clone the Repository

Open a terminal and run:

``` bash
git clone https://github.com/arungyaw/Ridesharing-smalltalkandcpp.git
```

This will download the repository to your desktop.

------------------------------------------------------------------------

### Step 2 -- Open Pharo Launcher

1.  Open **Pharo Launcher**.

2.  Click **Import** from the top menu.

3.  In the Import menu, select:

    Import an image into Pharo Launcher image store

4.  Navigate to the cloned repository folder.

5.  Select the file:

    RideSharing.image

6.  Click **Import**.

7.  Once the image appears in the image list, press **Launch**.

------------------------------------------------------------------------

### Step 3 -- Pharo Environment Opens

After launching:

-   A Pharo browser window will open.
-   The **Playground** should already be open.
-   The **Transcript** should already be open.
-   All project classes will be visible in the **System Browser**
    (Driver, Ride, Rider, StandardRide, PremiumRide).

------------------------------------------------------------------------

### Step 4 -- Open Transcript

1.  Open **Transcript**.
2.  Keep the Transcript window open.
3.  Hit clear button to clear previous output, if it is still there.

This is where the program output will appear.

------------------------------------------------------------------------

### Step 5 -- Run the Program

1.  Go to the **Playground** window (already opened).
2.  Click inside the Playground.
3.  Click **Do it all** at the top of the Playground window.

The program will execute.

------------------------------------------------------------------------

### Step 6 -- View Output

Check the **Transcript** window.

You should see:

-   Ride details for both StandardRide and PremiumRide
-   Driver information
-   Rider ride history

------------------------------------------------------------------------

## Implemented Classes

-   Ride (abstract base class)
-   StandardRide (inherits Ride)
-   PremiumRide (inherits Ride)
-   Driver
-   Rider

------------------------------------------------------------------------

## OOP Concepts Demonstrated

### Encapsulation

Instance variables are managed internally within each class and accessed
only through defined methods.

### Inheritance

StandardRide and PremiumRide extend the Ride base class.

### Polymorphism

The fare method is overridden in subclasses and dynamically invoked when
iterating over ride collections.

------------------------------------------------------------------------

## Requirements

-   Pharo (version 13 or compatible)
-   No additional libraries required

## License

Academic use only.