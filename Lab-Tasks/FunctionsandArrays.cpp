/*#include <iostream>
using namespace std;

int calculateBill(int itemPrice, int deliveryFee) {
    return itemPrice + deliveryFee;
}

int calculateBill(int itemPrice, int deliveryFee, int taxPercentage) {
    int tax = itemPrice * taxPercentage / 100;
    return itemPrice + deliveryFee + tax;
}

double calculateBill(double subtotal, char orderType) {
    double deliveryCharge;

    if (orderType == 'P' || orderType == 'p') {
        deliveryCharge = 200;
    }
    else {
        deliveryCharge = 100;
    }

    return subtotal + deliveryCharge;
}

int main() {
    cout << "Bill (800, 100) = " << calculateBill(800, 100) << endl;
    cout << "Bill (800, 100, 5) = " << calculateBill(800, 100, 5) << endl;
    cout << "Bill (800.0, 'P') = " << calculateBill(800.0, 'P') << endl;
    cout << "Bill (800.0, 'R') = " << calculateBill(800.0, 'R') << endl;

    return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {
    int marks[6];
    int total = 0;
    int highest;
    int lowest;
    double average;

    cout << "Enter marks for 6 students:" << endl;

    for (int i = 0; i < 6; i++) {
        cin >> marks[i];
    }

    cout << "Student Marks: ";
    for (int i = 0; i < 6; i++) {
        cout << marks[i] << " ";
    }
    cout << endl;

    highest = marks[0];
    lowest = marks[0];

    for (int i = 0; i < 6; i++) {
        total = total + marks[i];

        if (marks[i] > highest) {
            highest = marks[i];
        }

        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = (double)total / 6;

    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

    return 0;
}*/

/*#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int hours[5];
    double payRate[5];
    double grossPay;
    double totalPayroll = 0;
    double highestPay = 0;
    int highestEmployee = 1;

    for (int i = 0; i < 5; i++) {
        cout << "Employee " << i + 1 << ": ";
        cin >> hours[i] >> payRate[i];
    }

    cout << fixed << setprecision(2);
    cout << "Employee Payroll:" << endl;

    for (int i = 0; i < 5; i++) {
        grossPay = hours[i] * payRate[i];
        totalPayroll = totalPayroll + grossPay;

        cout << "Employee " << i + 1 << ": Hours = " << hours[i];
        cout << ", Rate = " << payRate[i];
        cout << ", Gross Pay = " << grossPay << endl;

        if (grossPay > highestPay) {
            highestPay = grossPay;
            highestEmployee = i + 1;
        }
    }

    cout << "Total Payroll = " << totalPayroll << endl;
    cout << "Highest Gross Pay: Employee " << highestEmployee << " (" << highestPay << ")" << endl;

    return 0;
}*/

/*#include <iostream>
#include <iomanip>
using namespace std;

void getScores(int scores[], int size) {
    cout << "Enter 5 test scores:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> scores[i];
    }
}

void displayScores(int scores[], int size) {
    cout << "Entered Scores: ";
    for (int i = 0; i < size; i++) {
        cout << scores[i] << " ";
    }
    cout << endl;
}

int calculateTotal(int scores[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total = total + scores[i];
    }
    return total;
}

int findLowest(int scores[], int size) {
    int lowest = scores[0];
    for (int i = 1; i < size; i++) {
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }
    return lowest;
}

int main() {
    int scores[5];
    int size = 5;

    getScores(scores, size);
    displayScores(scores, size);

    int total = calculateTotal(scores, size);
    int lowest = findLowest(scores, size);
    double average = (double)total / size;

    cout << fixed << setprecision(2);
    cout << "Total Score: " << total << endl;
    cout << "Average Score: " << average << endl;
    cout << "Lowest Score: " << lowest << endl;

    return 0;
}*/


