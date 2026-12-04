/*#include <iostream>
using namespace std;

int main() {
    int units;
    int bill = 0;

    // take units from user
    cout << "Enter total units consumed: ";
    cin >> units;

    // if units are negative, it is wrong
    if (units < 0) {
        cout << "Invalid Units Entered!" << endl;
    }
    // 0 to 100 units, rate is 15
    else if (units <= 100) {
        bill = units * 15;
        cout << "Total Bill = Rs. " << bill << endl;
    }
    // 101 to 200 units, rate is 22
    else if (units <= 200) {
        bill = units * 22;
        cout << "Total Bill = Rs. " << bill << endl;
    }
    // more than 200 units, rate is 30
    else {
        bill = units * 30;
        cout << "Total Bill = Rs. " << bill << endl;
    }

    return 0;
}*/

/*#include <iostream>
#include <string>
using namespace std;

int main() {
    int choice;
    int quantity;
    int price = 0;
    int subtotal = 0;
    int total = 0;
    string itemName = "";

    // show the menu
    cout << "Campus Cafeteria Menu" << endl;
    cout << "1. Burger (Rs. 250)" << endl;
    cout << "2. Pizza Slice (Rs. 300)" << endl;
    cout << "3. Sandwich (Rs. 180)" << endl;
    cout << "4. Coffee (Rs. 120)" << endl;
    cout << "0. Exit" << endl;

    // take first choice
    cout << "Enter item choice: ";
    cin >> choice;

    // loop will run until user enters 0
    while (choice != 0) {
        // set price according to choice
        switch (choice) {
        case 1:
            itemName = "Burger";
            price = 250;
            break;
        case 2:
            itemName = "Pizza Slice";
            price = 300;
            break;
        case 3:
            itemName = "Sandwich";
            price = 180;
            break;
        case 4:
            itemName = "Coffee";
            price = 120;
            break;
        default:
            cout << "Invalid Menu Item Selected!" << endl;
            price = 0;
            break;
        }

        // if choice was correct, take quantity
        if (price != 0) {
            cout << "Enter quantity: ";
            cin >> quantity;

            // quantity cannot be 0 or less
            if (quantity <= 0) {
                cout << "Invalid quantity! Quantity must be greater than 0." << endl;
            }
            else {
                // calculate bill for this item
                subtotal = price * quantity;
                total = total + subtotal;
                cout << quantity << " x " << itemName << " = Rs. " << subtotal << endl;
            }
        }

        // take choice again
        cout << "Enter item choice: ";
        cin >> choice;
    }

    // show final total
    cout << "Grand Total = Rs. " << total << endl;

    return 0;
}*/


/*#include <iostream>
using namespace std;

int main() {
    float GPA;
    double income;
    char warning;

    // Input student information
    cout << "Enter GPA (0.0 - 4.0): ";
    cin >> GPA;

    cout << "Enter Annual Family Income: ";
    cin >> income;

    cout << "Any Disciplinary Warning? (Y/N): ";
    cin >> warning;

    // Validate input
    if (GPA < 0.0 || GPA > 4.0 || income < 0 ||
        (warning != 'Y' && warning != 'N' &&
            warning != 'y' && warning != 'n')) {
        cout << "Invalid Input." << endl;
    }
    else {
        // Outer decision: Check disciplinary record
        if (warning == 'N' || warning == 'n') {

            // Check GPA
            if (GPA >= 3.5) {

                // Check income using logical operators
                if (income <= 600000 && GPA >= 3.5) {
                    cout << "100% Merit-Need Scholarship" << endl;
                }
                else {
                    cout << "50% Merit Scholarship" << endl;
                }

            }
            else if (GPA >= 3.0 && GPA < 3.5) {

                if (income <= 400000) {
                    cout << "Interest-Free Student Loan" << endl;
                }
                else {
                    cout << "Standard Fee Scheme Applicable" << endl;
                }

            }
            else {
                cout << "Academic Criteria Not Met" << endl;
            }

        }
        else {
            cout << "Not Eligible due to disciplinary record." << endl;
        }
    }

    return 0;
}*/


/*#include <iostream>
using namespace std;

int main() {
    const int CORRECT_PIN = 4321;
    int pin;
    int attempts = 0;
    bool isAuthenticated = false;

    // PIN Authentication
    while (attempts < 3) {
        cout << "Enter your 4-digit PIN: ";
        cin >> pin;

        attempts++;

        if (pin == CORRECT_PIN) {
            isAuthenticated = true;
            cout << "Authentication Successful!" << endl;
            break;
        }
        else {
            cout << "Incorrect PIN. Attempts remaining: "
                << 3 - attempts << endl;
        }
    }

    // Check authentication status
    if (isAuthenticated) {
        // Reverse the account secret code
        int secretCode;
        int digit;
        int reversed = 0;

        cout << "Enter account secret code: ";
        cin >> secretCode;

        int temp = secretCode;

        while (temp > 0) {
            digit = temp % 10;
            reversed = reversed * 10 + digit;
            temp = temp / 10;
        }

        cout << "Reversed secret code: " << reversed << endl;
    }
    else {
        cout << "Card Blocked! Contact Admin" << endl;
    }

    return 0;
}*/


/*#include <iostream>
using namespace std;

int main() {
    int N;
    double sum = 0.0;
    int passed = 0;
    int failed = 0;
    int validCount = 0;
    float score;

    // Input total number of students
    cout << "Enter total number of students: ";
    cin >> N;

    // Validate number of students
    if (N <= 0) {
        cout << "Invalid number of students!" << endl;
        return 0;
    }

    // Process marks for each student
    for (int i = 1; i <= N; i++) {
        cout << "Enter marks for student " << i << " (0-100): ";
        cin >> score;

        // Input validation
        if (score < 0 || score > 100) {
            cout << "Invalid Marks! Skipped from average" << endl;
            continue;
        }

        // Add valid marks to total
        sum += score;
        validCount++;

        // Assign letter grade
        if (score >= 90) {
            cout << "Grade: A" << endl;
        }
        else if (score >= 80) {
            cout << "Grade: B" << endl;
        }
        else if (score >= 70) {
            cout << "Grade: C" << endl;
        }
        else if (score >= 60) {
            cout << "Grade: D" << endl;
        }
        else {
            cout << "Grade: F" << endl;
        }

        // Count passed and failed students
        if (score >= 60) {
            passed++;
        }
        else {
            failed++;
        }
    }

    // Display class statistics
    cout << "\n--- Class Statistics ---" << endl;

    if (validCount > 0) {
        double average = sum / static_cast<double>(validCount);
        cout << "Class Average: " << average << endl;
    }
    else {
        cout << "Class Average: Not available (no valid marks)" << endl;
    }

    cout << "Total Passed: " << passed << endl;
    cout << "Total Failed: " << failed << endl;

    return 0;
}*/


