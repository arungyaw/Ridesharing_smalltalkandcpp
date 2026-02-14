#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include <iomanip>

/*
 * Ride Sharing System
 *
 * This implementation demonstrates:
 * - Encapsulation
 * - Inheritance
 * - Polymorphism
 *
 * I structured the program so that shared behavior is placed in a base class,
 * and specialized ride types extend that behavior while modifying only what differs.
 */


// Base Class: Ride
class Ride
{
protected:
    // These attributes are protected so subclasses can access them,
    // but they are not accessible outside the class hierarchy.
    int rideID;
    std::string pickupLocation;
    std::string dropoffLocation;
    double distance;

public:
    // Constructor initializes all core ride details
    Ride(int id, std::string pickup, std::string dropoff, double miles)
        : rideID(id),
          pickupLocation(std::move(pickup)),
          dropoffLocation(std::move(dropoff)),
          distance(miles) {}

    virtual ~Ride() = default;

    /*
     * Pure virtual function.
     * This makes Ride an abstract class.
     * Every specific ride type MUST implement its own fare logic.
     * This enforces polymorphism.
     */
    virtual double fare() const = 0;

    /*
     * This function is implemented once in the base class.
     * It calls fare(), which will be resolved at runtime.
     * This demonstrates dynamic binding (polymorphism).
     */
    virtual void rideDetails() const
    {
        std::cout << "RideID: " << rideID << "\n"
                  << "Pickup: " << pickupLocation << "\n"
                  << "Dropoff: " << dropoffLocation << "\n"
                  << "Distance: " << distance << " mi\n"
                  << "Fare: $" << std::fixed << std::setprecision(2)
                  << fare() << "\n\n";
    }
};


// Derived Class: StandardRide

class StandardRide : public Ride
{
public:
    using Ride::Ride; // Reuse base class constructor

    /*
     * This overrides the abstract fare() method.
     * It provides the standard pricing model.
     * This is inheritance + method overriding.
     */
    double fare() const override
    {
        const double baseFee = 2.0;
        const double ratePerMile = 1.5;
        return baseFee + (ratePerMile * distance);
    }
};

// Derived Class: PremiumRide

class PremiumRide : public Ride
{
public:
    using Ride::Ride;

    /*
     * This overrides fare() with premium pricing.
     * Even though rideDetails() is inherited,
     * this fare() implementation will be used at runtime.
     */
    double fare() const override
    {
        const double baseFee = 5.0;
        const double ratePerMile = 3.0;
        return baseFee + (ratePerMile * distance);
    }
};


// Driver Class
class Driver
{
private:
    // Encapsulation: these fields cannot be accessed directly outside the class
    int driverID;
    std::string name;
    double rating;

    // Ride list is private to protect internal state
    std::vector<std::shared_ptr<Ride>> assignedRides;

public:
    Driver(int id, std::string driverName, double driverRating)
        : driverID(id), name(std::move(driverName)), rating(driverRating) {}

    /*
     * Controlled access to modify assignedRides.
     * This supports encapsulation.
     */
    void addRide(const std::shared_ptr<Ride> &ride)
    {
        assignedRides.push_back(ride);
    }

    void getDriverInfo() const
    {
        std::cout << "DriverID: " << driverID << "\n"
                  << "Name: " << name << "\n"
                  << "Rating: " << rating << "\n"
                  << "Completed Rides: " << assignedRides.size() << "\n\n";
    }
};


// Rider Class
class Rider
{
private:
    // Encapsulation: ride history is protected
    int riderID;
    std::string name;
    std::vector<std::shared_ptr<Ride>> requestedRides;

public:
    Rider(int id, std::string riderName)
        : riderID(id), name(std::move(riderName)) {}

    /*
     * This method safely adds rides to the rider’s history.
     */
    void requestRide(const std::shared_ptr<Ride> &ride)
    {
        requestedRides.push_back(ride);
    }

    /*
     * Polymorphism is demonstrated here.
     * Even though requestedRides stores Ride pointers,
     * the correct fare() method executes depending on ride type.
     */
    void viewRides() const
    {
        std::cout << "Rider: " << name << "\n";
        for (const auto &ride : requestedRides)
        {
            std::cout << "------------------\n";
            ride->rideDetails();
        }
    }
};

// Main Function
int main()
{

    // Creating ride objects of different types
    auto r1 = std::make_shared<StandardRide>(
        101, "Downtown", "Airport", 10.0);

    auto r2 = std::make_shared<PremiumRide>(
        102, "Mall", "Hotel", 6.0);

    /*
     * Storing both ride types in a single vector of base class pointers.
     * This is a classic example of runtime polymorphism.
     */
    std::vector<std::shared_ptr<Ride>> rides = {r1, r2};

    std::cout << "=== Ride Details ===\n\n";
    for (const auto &ride : rides)
    {
        ride->rideDetails(); // Polymorphic call
    }

    // Demonstrating Driver functionality
    Driver driver(1, "Sam", 4.9);
    driver.addRide(r1);
    driver.addRide(r2);

    std::cout << "=== Driver Info ===\n\n";
    driver.getDriverInfo();

    // Demonstrating Rider functionality
    Rider rider(501, "Alex");
    rider.requestRide(r1);
    rider.requestRide(r2);

    std::cout << "=== Rider History ===\n\n";
    rider.viewRides();

    return 0;
}
