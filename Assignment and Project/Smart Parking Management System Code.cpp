#include <iostream> 
#include <string>   
using namespace std;

int main()
{
    // Variable initialization as given in pseudocode
    int totalVehiclesAllowed = 0;
    int totalVehiclesNotAllowed = 0;
    int studentVehiclesAllowed = 0;
    int staffVehiclesAllowed = 0;
    int totalAllowedHours = 0;
    int MaxAllowedDuration = 0;
    int totalVehicles = 0;
    double average = 0.0; // For average calculation

    // Input: Total number of vehicles
    cout << "Please enter total number of vehicles to be processed: ";
    cin >> totalVehicles;

    // For loop from 1 to totalVehicles
    for (int counter = 1; counter <= totalVehicles; counter++)
    {
        string type;
        int duration;
        string permit;

        cout << "Vehicle No. " << counter << endl;
        cout << "Please enter vehicle type, duration, permit." << endl;
        cout << "Enter permit (YES/NO): ";
        cin >> permit;
        cout << "Enter type (student/staff): ";
        cin >> type;
        cout << "Enter duration (in hours): ";
        cin >> duration;

        // Core logic as given in pseudocode
        if (permit == "YES")
        {
            if (type == "student" && duration <= 4)
            {
                totalVehiclesAllowed = totalVehiclesAllowed + 1;
                studentVehiclesAllowed = studentVehiclesAllowed + 1;
                totalAllowedHours = totalAllowedHours + duration;

                if (duration > MaxAllowedDuration)
                {
                    MaxAllowedDuration = duration;
                }
            }
            else if (type == "staff" && duration <= 8)
            {
                totalVehiclesAllowed = totalVehiclesAllowed + 1;
                staffVehiclesAllowed = staffVehiclesAllowed + 1;
                totalAllowedHours = totalAllowedHours + duration;

                if (duration > MaxAllowedDuration)
                {
                    MaxAllowedDuration = duration;
                }
            }
            else
            {
                // Identifies valid permits with invalid durations or wrong types
                totalVehiclesNotAllowed = totalVehiclesNotAllowed + 1;
            }
        }
        else
        {
            // identifies vehicles without a permit
            totalVehiclesNotAllowed = totalVehiclesNotAllowed + 1;
        }
    } // NEXT Counter

    // Final Output Section 
    cout << "FINAL REPORT" << endl;
    cout << "Total vehicles are " << totalVehicles << "." << endl;
    cout << "Total vehicles allowed are " << totalVehiclesAllowed << "." << endl;
    cout << "Total vehicles not allowed are " << totalVehiclesNotAllowed << "." << endl;
    cout << "Total student vehicles allowed are " << studentVehiclesAllowed << "." << endl;
    cout << "Total staff vehicles allowed are " << staffVehiclesAllowed << "." << endl;

    if (totalVehiclesAllowed > 0)
    {
        // Calculate average 
        average = (double)totalAllowedHours / totalVehiclesAllowed;
        cout << "Longest duration among allowed vehicles is " << MaxAllowedDuration << "." << endl;
        cout << "Average duration among allowed vehicles is " << average << "." << endl;
    }
    else
    {
        cout << "No vehicles were allowed. Cannot calculate average." << endl;
    }

    return 0; 
}