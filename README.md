Assignment 1: European Road Trip
-

A C++ program that calculates distance, fuel consumption, and costs for road trips between European cities.

Features:

- 8 European cities: Brussels, Cologne, Amsterdam, Paris, Frankfurt, Munich, Zurich, and Milan.
- Calculations: distance, cost estimation.
- Multi-city trips.

How it works

City grid system: Cities are on a simplified 2D grid and can all be driven directly to on straight roads.
- 1 grid unit = 50 kilometers
- Each city has (x, y) coordinates

Calculations

1- Distance: sqrt( (x2 - x1) (x2 - x1) + (y2 - y1) (y2 - y1))

2- Conversion: Kilometers → Miles (×0.621371)

3- Gas costs $8/gallon

4- Cars get 30 miles per gallon (MPG)

Usage

- Running the program in CLion: 
    
    1- Open the project in CLion

    2- Click the green play button

Project Structure

    EuropeanRoadTrip(HW1)/
    
    ├── main.cpp          # file containing all code
    
    ├── CMakeLists.txt    # CLion build configuration
    
    └── README.md



File main.cpp

Functions

    char askToContinue() { }
        -   Prompts user to add another city
        -   Validates input

    void getCityInfo(int city, int &x, int &y, string &name){ }  
        -   Maps city number to coordinates and names
        -   Uses switch statement for clean mapping

    void operations(int start_x, int start_y, int dest_x, int dest_y, double &total_km, double &total_gallons, double &total_miles, double &total_cost_trip){ }
        -   Calculates distance for one leg of the trip
        -   Updates running totals for the entire journey

    int getStartCity(){ }
        -   Gets and validates starting city selection
        -   Ensures input is between 1-8

    int getDestCity(int start_city){ }
        -   Gets and validates destination city
        -   Ensures input is between 1-8 AND different from start


Requirements

- Standard libraries: < iostream >, < string >, < cmath>, < iomanip>
- Constraint: Use only int, float/double, string, and loops.

Example

    European Road Trip
      1) Brussels
      2) Cologne
      3) Amsterdam
      4) Paris
      5) Frankfurt
      6) Munich
      7) Zurich
      8) Milan

      Enter starting city (1-8): 1
      Enter destination city (1-8): 2

      Road trip details:
      Route: Brussels -> Cologne
      Distance: 200.00 km (124.27 miles)
      Gallons: 4.14 gallons
      Total cost: $33.14
      Would you like to add another city? (y/n)
      y
      Enter destination city (1-8): 2
      Destination must be different from start. Try again.
      3
      
      New Route: Brussels -> Cologne -> Amsterdam
      Total distance: 482.84 (300.02 miles)
      Total gallons needed: 10.00
      Total cost: $80.01
      Would you like to add another city? (y/n)
      n
      Have a great road trip!

      Process finished with exit code 0