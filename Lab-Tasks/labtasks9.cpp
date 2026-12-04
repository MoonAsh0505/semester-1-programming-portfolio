/*#include <iostream>
using namespace std;

int main() {
    int units;
    double bill;
    double totalBill = 0;
    int countOver3000 = 0;

    for (int room = 1; room <= 8; room++) {
        cout << "Enter units for Room " << room << ": ";
        cin >> units;

        while (units < 0) {
            cout << "Error: Units cannot be negative. Enter again for Room " << room << ": ";
            cin >> units;
        }

        if (units <= 100) {
            bill = units * 22;
        }
        else {
            bill = 100 * 22 + (units - 100) * 30;
        }

        cout << "Bill for Room " << room << " = Rs. " << bill << endl;

        totalBill = totalBill + bill;

        if (bill > 3000) {
            countOver3000++;
        }
    }

    cout << "Total Bill for all rooms = Rs. " << totalBill << endl;
    cout << "Number of rooms with bill over 3000 = " << countOver3000 << endl;

    return 0;
}*/


/*#include <iostream>
using namespace std;

int main() {
    int steps;
    int totalSteps = 0;
    int targetDays = 0;
    int highestSteps = 0;
    int highestDay = 1;
    double average;

    for (int day = 1; day <= 7; day++) {
        cout << "Enter steps for Day " << day << ": ";
        cin >> steps;

        while (steps < 0 || steps > 50000) {
            cout << "Error: Steps must be 0 to 50000. Enter again for Day " << day << ": ";
            cin >> steps;
        }

        totalSteps = totalSteps + steps;

        if (steps >= 10000) {
            targetDays++;
        }

        if (steps > highestSteps) {
            highestSteps = steps;
            highestDay = day;
        }
    }

    average = (double)totalSteps / 7;

    cout << "Total Steps = " << totalSteps << endl;
    cout << "Average Steps = " << average << endl;
    cout << "Days with 10000 or more steps = " << targetDays << endl;
    cout << "Highest Steps = " << highestSteps << " on Day " << highestDay << endl;

    return 0;
}*/

/*#include <iostream>
using namespace std;*/

/*void displayWelcome() {
    cout << "Welcome to Programming Fundamentals Lab" << endl;
}

int main() {
    displayWelcome();
    return 0;
}*/

/*void displayTable(int n) {
    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }
}

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;
    displayTable(number);
    return 0;
}*/

/*int findHighest(int a, int b, int c) {
    int highest = a;
    if (b > highest) {
        highest = b;
    }
    if (c > highest) {
        highest = c;
    }
    return highest;
}

int main() {
    int m1, m2, m3;
    cout << "Enter the marks of three students: ";
    cin >> m1 >> m2 >> m3;
    int result = findHighest(m1, m2, m3);
    cout << "Highest mark = " << result << endl;
    return 0;
}*/

/*void checkEvenOdd() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;
    if (number % 2 == 0) {
        cout << number << " is Even" << endl;
    }
    else {
        cout << number << " is Odd" << endl;
    }
}

int main() {
    checkEvenOdd();
    return 0;
}*/

/*char findGrade(double percentage) {
    if (percentage >= 80) {
        return 'A';
    }
    else if (percentage >= 70) {
        return 'B';
    }
    else if (percentage >= 60) {
        return 'C';
    }
    else {
        return 'F';
    }
}

int main() {
    double percentage;
    cout << "Enter the percentage: ";
    cin >> percentage;
    char grade = findGrade(percentage);
    cout << "Grade = " << grade << endl;
    return 0;
}*/

/*double calculateArea(double length, double width) {
    double area = length * width;
    return area;
}

double calculatePerimeter(double length, double width) {
    double perimeter = 2 * (length + width);
    return perimeter;
}

int main() {
    double length, width;
    cout << "Enter the length: ";
    cin >> length;
    cout << "Enter the width: ";
    cin >> width;
    double area = calculateArea(length, width);
    double perimeter = calculatePerimeter(length, width);
    cout << "Area = " << area << endl;
    cout << "Perimeter = " << perimeter << endl;
    return 0;
}*/

/*double add(double a, double b) {
    double result = a + b;
    return result;
}

double subtract(double a, double b) {
    double result = a - b;
    return result;
}

double multiply(double a, double b) {
    double result = a * b;
    return result;
}

double divide(double a, double b) {
    double result = a / b;
    return result;
}

int main() {
    int choice;
    double num1, num2;

    cout << "Menu" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "Choice: ";
    cin >> choice;

    if (choice < 1 || choice > 4) {
        cout << "Invalid menu choice" << endl;
        return 0;
    }

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    if (choice == 1) {
        cout << "Result = " << add(num1, num2) << endl;
    }
    else if (choice == 2) {
        cout << "Result = " << subtract(num1, num2) << endl;
    }
    else if (choice == 3) {
        cout << "Result = " << multiply(num1, num2) << endl;
    }
    else {
        if (num2 == 0) {
            cout << "Error: Division by zero is not allowed" << endl;
        }
        else {
            cout << "Result = " << divide(num1, num2) << endl;
        }
    }

    return 0;
}*/