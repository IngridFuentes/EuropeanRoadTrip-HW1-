#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
using namespace std;

const int BRUSSELS_X = 10, BRUSSELS_Y = 22;
const int COLOGNE_X = 14, COLOGNE_Y = 22;
const int AMSTERDAM_X = 10, AMSTERDAM_Y = 26;
const int PARIS_X = 6, PARIS_Y = 18;
const int FRANKFURT_X = 16, FRANKFURT_Y = 18;
const int MUNICH_X = 22, MUNICH_Y = 14;
const int ZURICH_X = 20, ZURICH_Y = 10;
const int MILAN_X = 22, MILAN_Y = 6;

const double KM_PER_UNIT = 50.0;
const double KM_TO_MILES = 0.621371;
const double MPG = 30.0;
const double GAS_PRICE = 8.0;

//Created a function to avoid repetition
char askToContinue()
{
    char response;
    cout << "Would you like to add another city? (y/n)" << endl;
    cin >> response;
    cin.ignore(10000, '\n'); //I added this line after testing the program because I found a buffer error where I added the input too quickly.

    //validation to only accept 'y' or 'Y, 'n' or 'N'
    while (response != 'y' && response!= 'Y' && response != 'n' && response != 'N')
    {
        cout << "Please enter 'y' for yes or 'n' for no." << endl;
        cin >> response;
        cin.ignore(10000, '\n'); //I added this line after testing the program because I found a buffer error where I added the input too quickly.
    }
    return response;
}

void getCityInfo(int city, int &x, int &y, string &name)
{
    //I started with if/else if statements, but it was repetitive.
    switch (city)
    {
        case 1: x = BRUSSELS_X;   y = BRUSSELS_Y;   name = "Brussels";   break;
        case 2: x = COLOGNE_X;    y = COLOGNE_Y;    name = "Cologne";    break;
        case 3: x = AMSTERDAM_X;  y = AMSTERDAM_Y;  name = "Amsterdam";  break;
        case 4: x = PARIS_X;      y = PARIS_Y;      name = "Paris";      break;
        case 5: x = FRANKFURT_X;  y = FRANKFURT_Y;  name = "Frankfurt";  break;
        case 6: x = MUNICH_X;     y = MUNICH_Y;     name = "Munich";     break;
        case 7: x = ZURICH_X;     y = ZURICH_Y;     name = "Zurich";     break;
        case 8: x = MILAN_X;      y = MILAN_Y;      name = "Milan";      break;
    }
}

void operations(int start_x, int start_y, int dest_x, int dest_y, double &total_km, double &total_gallons, double &total_miles, double &total_cost_trip)
{
    //First: Distance: Formula is sqrt((x2-x1)^2 + (y2-y1)^2)
    double grid_distance = sqrt(pow(dest_x - start_x, 2) + pow(dest_y - start_y, 2));
    //Second: convert grid to km
    double distance_in_km = grid_distance * KM_PER_UNIT;
    //Next: convert km to miles
    double distance_in_miles = distance_in_km * KM_TO_MILES;
    //Calculate gallons needed
    double gallons = distance_in_miles / MPG;
    //Total cost
    double total_cost = gallons * GAS_PRICE;

    //calculating the totals after adding cities
    total_km += distance_in_km;
    total_miles += distance_in_miles;
    total_gallons += gallons;
    total_cost_trip += total_cost;
}

int getStartCity()
{
    int start_city;
    cout << endl; //added this to add extra space
    cout << "Enter starting city (1-8): ";
    cin >> start_city;

    while (start_city < 1 || start_city > 8)
    {
        cout << "Invalid input. Please select a number between 1-8." << endl;
        cin >> start_city;
    }
    cin.ignore();
    return start_city;
}

int getDestCity(int start_city)
{
    int dest_city;
    cout << "Enter destination city (1-8): ";
    cin >> dest_city;

    while (dest_city < 1 || dest_city > 8 || dest_city == start_city)
    {
        if (dest_city == start_city)
        {
            cout << "Destination must be different from start. Try again." << endl;
        }
        else
        {
            cout << "Invalid input. Please select a number between 1-8." << endl;
        }
        cin >> dest_city;
    }
    cin.ignore();
    return dest_city;
}

int main()
{
    // this sets decimal places to 2 for output
    cout << fixed << setprecision(2);
    // TO-DO: print city menu
    cout << "European Road Trip Planner" << endl;
    cout << "1) Brussels" << endl;
    cout << "2) Cologne" << endl;
    cout << "3) Amsterdam" << endl;
    cout << "4) Paris" << endl;
    cout << "5) Frankfurt" << endl;
    cout << "6) Munich" << endl;
    cout << "7) Zurich" << endl;
    cout << "8) Milan" << endl;

    // TO-DO: get start and destination cities (not same city)

    int start_city = getStartCity();
    int dest_city  = getDestCity(start_city);


    // TO-DO: map selections to coordinates and city names

    int start_x, start_y, dest_x, dest_y;
    string start_name, dest_name;

    getCityInfo(start_city, start_x, start_y, start_name);
    getCityInfo(dest_city,  dest_x,  dest_y,  dest_name);

    double total_km = 0, total_miles = 0, total_gallons = 0, total_cost = 0;

    operations(start_x, start_y, dest_x, dest_y,
               total_km, total_gallons, total_miles, total_cost);

    // TO-DO: compute distance, miles, gallons, cost

    string route = start_name + " -> " + dest_name;
    // TO-DO: output results
    cout << endl;
    cout << "Road trip details:" << endl;
    cout << "Route: " << route << endl;
    cout << "Distance: " << total_km << " km" << " (" << total_miles << " miles)" << endl;
    cout << "Gallons: " << total_gallons << " gallons" << endl;
    cout << "Total cost: $" << total_cost << endl;

    // City list:
    // 1) Brussels 2) Cologne 3) Amsterdam 4) Paris
    // 5) Frankfurt 6) Munich 7) Zurich 8) Milan

    //EXTRA. Add more cities?
    // char add_more;
    // cout << "Would you like to add another city? (y/n)" << endl;
    // cin >> add_more;
    // cin.ignore(10000, '\n');
    //
    // //validation to only accept 'y' or 'Y, 'n' or 'N'
    // while (add_more != 'y' && add_more != 'Y' && add_more != 'n' && add_more != 'N')
    // {
    //     cout << "Please enter 'y' for yes or 'n' for no." << endl;
    //     cin >> add_more;
    //     cin.ignore(10000, '\n');
    // }

    char add_more = askToContinue(); // I replaced the previous code with this function instead.
    // if user says yes
    while (add_more == 'y' || add_more == 'Y')
    {
        start_x = dest_x;
        start_y = dest_y;
        start_name = dest_name;
        start_city = dest_city;


        dest_city  = getDestCity(start_city);
        getCityInfo(dest_city, dest_x, dest_y, dest_name);

        operations(start_x, start_y, dest_x, dest_y,
                   total_km, total_gallons, total_miles, total_cost);


    //updated route details
        route += " -> " + dest_name;
        cout << endl;
        cout << "New Route: " << route << endl;
        cout << "Total distance: " << total_km << " (" << total_miles << " miles) " << endl;
        cout << "Total gallons needed: " << total_gallons << endl;
        cout << "Total cost: $" << total_cost << endl;


        add_more = askToContinue(); //add another city

    }
    cout << "Have a great road trip!" << endl;

    return 0;
}