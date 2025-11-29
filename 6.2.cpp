// 6.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <limits>

using namespace std;

// Function Prototypes

/**
 Name of a region and the number of accidents.
 */
void getRegInfo(string& regionName, int& accidents);

/**
 Compare two accident counts to determine if the first value is lower than or equal to the second.
 */
bool isLower(int val1, int val2);

/**
 Display the name of the region with the lowest accident count and that count itself.
 */
void showLowest(const string& lowestRegionName, int lowestAccidents);


// Main Function

int main() {
    string currentRegion;
    int currentAccidents;

    string safestRegionName = "Initial"; // Placeholder name
    int lowestAccidentsCount = numeric_limits<int>::max(); // Initialize with a very high number

    // Process 5 fixed regions: north, south, east, west, central.
    const int NUM_REGIONS = 5;

    cout << "Welcome to the Safest Driving Area Calculator" << endl;
    cout << "Please enter accident data for " << NUM_REGIONS << " geographic regions." << endl;

    for (int i = 0; i < NUM_REGIONS; ++i) {
        cout << "\nEntering data for Region " << (i + 1) << " of " << NUM_REGIONS << ":" << endl;

        // Get region info
        getRegInfo(currentRegion, currentAccidents);

        // Determine if the current region is safer than the current lowest region
        if (isLower(currentAccidents, lowestAccidentsCount)) {
            // If it is lower/safer, update the tracking variables
            lowestAccidentsCount = currentAccidents;
            safestRegionName = currentRegion;
        }
    }

    // Display final results
    showLowest(safestRegionName, lowestAccidentsCount);

    return 0;
}


// Function Definitions

void getRegInfo(string& regionName, int& accidents) {
    bool inputValid = false;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter the name of the region (e.g., North): ";
    getline(cin, regionName);

    while (!inputValid) {
        cout << "Enter the number of accidents (must be >= 0): ";
        if (!(cin >> accidents)) {
            cout << "Invalid input. Please enter a whole numerical value." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (accidents >= 0) {
            inputValid = true;
        }
        else {
            cout << "Error: Accident count cannot be negative." << endl;
        }
    }
    // Clear the newline character left in the buffer
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

bool isLower(int val1, int val2) {
    // Returns true if the first value is less than or equal to the second value.
    return val1 <= val2;
}

void showLowest(const string& lowestRegionName, int lowestAccidents) {
    cout << "\n--- Safest Driving Area ---" << endl;
    cout << "The safest region is:  " << lowestRegionName << endl;
    cout << "Reported accidents:    " << lowestAccidents << endl;
    cout << "------------------------------------" << endl;
}