/*#include <iostream>
using namespace std;
int main()
{*/
/*int n;
cout << "n = ";
cin >> n;

for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n - i + 1; j++) {
        cout << j << " ";
    }
    cout << endl;
}
return 0;
}*/
/*for (int row = 1; row <= 10; row++) {
    for (int col = 1; col <= 10; col++) {
        int product = row * col;
        cout << product;


        if (product < 10)
            cout << "   ";
        else if (product < 100)
            cout << "  ";
        else
            cout << " ";

    }
    cout << endl;
}

return 0;
}*/
/*
 int n;
 cout << "n = ";
 cin >> n;

 for (int row = 1; row <= n; row++) {
     for (int col = 1; col <= n; col++) {
         if (row == 1 || row == n || col == 1 || col == n)
             cout << "*";
         else
             cout << " ";
     }
     cout << endl;
 }

 return 0;
}*/
/*
int N;
cout << "N = ";
cin >> N;

for (int num = 1; num <= N; num++) {
    int factorial = 1;
    int i = 1;

    while (i <= num) {
        factorial = factorial * i;
        i++;
    }

    cout << num << "! = " << factorial << endl;
}

return 0;
}*/
/*
for (int num = 100; num <= 200; num++) {
    int temp = num;
    int reversed = 0;

    while (temp > 0) {
        int digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp = temp / 10;
    }

    if (reversed == num)
        cout << num << " ";
}

cout << endl;
return 0;
}*/
/*
for (int num = 1; num <= 999; num++) {
    int temp = num;
    int sum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        sum = sum + digit * digit * digit;
        temp = temp / 10;
    }

    if (sum == num)
        cout << num << " ";
}

cout << endl;
return 0;
}*/
/*
int n;
cout << "n = ";
cin >> n;

int sum = 0;
int i = 1;

while (i <= n) {
    int j = 1;
    int partial = 0;

    while (j <= i) {
        partial = partial + j;
        j++;
    }

    sum = sum + partial;
    i++;
}

cout << "Sum = " << sum << endl;

return 0;
}*/
/*
int n;
cout << "n = ";
cin >> n;

int counter = 1;

for (int row = 1; row <= n; row++) {
    for (int col = 1; col <= row; col++) {
        cout << counter << " ";
        counter++;
    }
    cout << endl;
}

return 0;
}*/
/*
int height;
cout << "Height = ";
cin >> height;

int half = height / 2 + 1;


for (int row = 1; row <= half; row++) {
    for (int space = 1; space <= half - row; space++) {
        cout << " ";
    }
    for (int star = 1; star <= 2 * row - 1; star++) {
        cout << "*";
    }
    cout << endl;
}


for (int row = half - 1; row >= 1; row--) {
    for (int space = 1; space <= half - row; space++) {
        cout << " ";
    }
    for (int star = 1; star <= 2 * row - 1; star++) {
        cout << "*";
    }
    cout << endl;
}

return 0;
}*/
/*int choice;

do {
    cout << endl;
    cout << "1. Multiplication table" << endl;
    cout << "2. Factorial" << endl;
    cout << "3. Prime check" << endl;
    cout << "4. Exit" << endl;

    do {
        cout << "Enter choice: ";
        cin >> choice;
        if (choice < 1 || choice > 4) {
            cout << "Wrong choice, try again" << endl;
        }
    } while (choice < 1 || choice > 4);

    if (choice == 1) {
        int n;
        cout << "Enter number: ";
        cin >> n;
        for (int i = 1; i <= 10; i++) {
            cout << n << " x " << i << " = " << n * i << endl;
        }
    }
    else if (choice == 2) {
        int n;
        cout << "Enter number: ";
        cin >> n;
        int fact = 1;
        int i = 1;
        while (i <= n) {
            fact = fact * i;
            i++;
        }
        cout << "Factorial = " << fact << endl;
    }
    else if (choice == 3) {
        int n;
        cout << "Enter number: ";
        cin >> n;
        int count = 0;
        for (int i = 1; i <= n; i++) {
            if (n % i == 0) {
                count++;
            }
        }
        if (count == 2) {
            cout << n << " is prime" << endl;
        }
        else {
            cout << n << " is not prime" << endl;
        }
    }
    else {
        cout << "Bye" << endl;
    }

} while (choice != 4);

return 0;
}*/
