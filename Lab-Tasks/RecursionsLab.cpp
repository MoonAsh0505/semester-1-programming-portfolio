/*#include <iostream>
using namespace std;

// This function calculates the power
int calculatePower(int base, int exponent) {

    // If exponent is 0, return 1 and stop
    if (exponent == 0) {
        return 1;
    }
    // Otherwise call itself again, with exponent decreased by 1
    else {
        return base * calculatePower(base, exponent - 1);
    }
}

int main() {
    int base, exponent;

    // Take base from user
    cout << "Enter base: ";
    cin >> base;

    // Take exponent from user
    cout << "Enter exponent: ";
    cin >> exponent;

    // Call the function and save the answer
    int result = calculatePower(base, exponent);

    // Display the answer
    cout << base << " raised to the power " << exponent << " = " << result;

    return 0;
}*/


/*#include <iostream>
using namespace std;

// This function finds the sum of digits
int sumDigits(int number) {

    // If number becomes 0, stop and return 0
    if (number == 0) {
        return 0;
    }

    // Otherwise take last digit and add sum of remaining digits
    else {
        return (number % 10) + sumDigits(number / 10);
    }
}

int main() {
    int number;

    // Take number from user
    cout << "Enter a positive integer: ";
    cin >> number;

    // Call function and store answer
    int result = sumDigits(number);

    // Show answer
    cout << "Sum of digits = " << result;

    return 0;
}*/

/*#include <iostream>
using namespace std;

// This function searches for a roll number
int linearSearch(int rollNumbers[], int size, int key) {

    // Go from 0 to size, one by one
    for (int i = 0; i < size; i++) {

        // If found, return its index and stop
        if (rollNumbers[i] == key) {
            return i;
        }
    }

    // If loop ends and not found, return -1
    return -1;
}

int main() {
    // Given data
    int rollNumbers[10] = { 102, 115, 108, 121, 135, 140, 118, 150, 127, 132 };
    int size = 10;
    int key;

    // Show all roll numbers
    cout << "Roll numbers: ";
    for (int i = 0; i < size; i++) {
        cout << rollNumbers[i] << " ";
    }
    cout << endl;

    // Ask user what to search
    cout << "Enter roll number to search: ";
    cin >> key;

    // Call function
    int index = linearSearch(rollNumbers, size, key);

    // If index is not -1, it means found
    if (index != -1) {
        cout << "Roll number found at position " << index + 1;
    }
    // Otherwise not found
    else {
        cout << "Roll number not found";
    }

    return 0;
}*/

/*#include <iostream>
using namespace std;

// This function will sort the array
void bubbleSort(int prices[], int size) {

    // OUTER LOOP: How many passes? size - 1 passes
    for (int i = 0; i < size - 1; i++) {

        // INNER LOOP: Compare neighbours in each pass
        // size - 1 - i because last values are already sorted
        for (int j = 0; j < size - 1 - i; j++) {

            // If left one is bigger, swap them
            if (prices[j] > prices[j + 1]) {
                int temp = prices[j];
                prices[j] = prices[j + 1];
                prices[j + 1] = temp;
            }
        }
    }
}

int main() {
    int prices[8] = { 450, 120, 800, 275, 150, 620, 340, 90 };
    int size = 8;

    // Show original list
    cout << "Original prices: ";
    for (int i = 0; i < size; i++) {
        cout << prices[i] << " ";
    }
    cout << endl;

    // Call function
    bubbleSort(prices, size);

    // Show sorted list
    cout << "Sorted prices:   ";
    for (int i = 0; i < size; i++) {
        cout << prices[i] << " ";
    }

    return 0;
}*/


