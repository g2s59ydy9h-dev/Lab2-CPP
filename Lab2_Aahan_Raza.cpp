
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

// Exercise 1: Name and City
void exercise1() {
    cout << "Aahan Raza" << endl;
    cout << "Moscow" << endl;./main > Lab2_Output.txt 
}

// Exercise 2: Sum of Two Numbers
void exercise2() {
    int a = 5;
    int b = 10;

    cout << "Sum of numbers: " << a + b << endl;
}

// Exercise 3: Swap Values
void exercise3() {
    int a = 15;
    int b = 25;
    int temp;

    cout << "Before swapping:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    temp = a;
    a = b;
    b = temp;

    cout << "After swapping:" << endl;
    cout << "a = " << a << ", b = " << b << endl;
}

// Exercise 4: Rectangle Area
void exercise4() {
    double length, width;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    cout << "Rectangle area: " << length * width << endl;
}

// Exercise 5: Currency Converter
void exercise5() {
    const double RATE = 90.5;
    double rubles;

    cout << "Enter amount in rubles: ";
    cin >> rubles;

    cout << fixed << setprecision(2);
    cout << rubles << " rubles = "
         << rubles / RATE << " dollars" << endl;
}

// Exercise 6: Division with Remainder
void exercise6() {
    int number;

    cout << "Enter a two-digit number: ";
    cin >> number;

    if (number >= 10 && number <= 99) {
        cout << "Tens: " << number / 10 << endl;
        cout << "Units: " << number % 10 << endl;
    } else {
        cout << "Please enter a two-digit number." << endl;
    }
}

// Exercise 7: Prefix and Postfix Increment
void exercise7() {
    int x = 5;

    cout << "Initial x = " << x << endl;

    cout << "Expression: ++x + x++" << endl;

    cout << "Note: This expression has undefined behavior "
         << "in C++ because x is modified twice without sequencing."
         << endl;

    cout << "There is no guaranteed result or final value of x."
         << endl;
}

// Exercise 8: Number Checking
void exercise8() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    cout << "Is " << number << " even? "
         << (number % 2 == 0 ? "Yes" : "No") << endl;

    cout << "Divisible by 5? "
         << (number % 5 == 0 ? "Yes" : "No") << endl;

    cout << "In range [10, 50]? "
         << (number >= 10 && number <= 50 ? "Yes" : "No")
         << endl;
}

// Exercise 9: Logical Expressions
void exercise9() {
    bool a = true;
    bool b = false;
    bool c = true;

    bool result = ((a && !b) || (c && !a))
                  && (b || !c);

    cout << boolalpha;
    cout << "Logical expression result: " << result << endl;
    cout << noboolalpha;
}

// Exercise 10: Random Number and Properties
void exercise10() {
    int num = rand() % 100;

    cout << "Random number: " << num << endl;

    cout << "Is it two-digit? "
         << (num >= 10 ? "Yes" : "No") << endl;

    cout << "Divisible by both 3 and 5? "
         << (num % 3 == 0 && num % 5 == 0 ? "Yes" : "No")
         << endl;

    int tens = num / 10;
    int units = num % 10;

    bool lucky = (tens + units == 7 || tens + units == 13);

    cout << "Is it lucky? "
         << (lucky ? "Yes" : "No") << endl;
}

// Exercise 11: Calculator
void exercise11() {
    double a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter operator (+, -, *, /, %): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> b;

    switch (op) {
        case '+':
            cout << "Result: " << a + b << endl;
            break;

        case '-':
            cout << "Result: " << a - b << endl;
            break;

        case '*':
            cout << "Result: " << a * b << endl;
            break;

        case '/':
            if (b != 0) {
                cout << "Result: " << a / b << endl;
            } else {
                cout << "Error: Division by zero!" << endl;
            }
            break;

        case '%':
            if (b != 0 &&
                a == static_cast<int>(a) &&
                b == static_cast<int>(b)) {
                cout << "Result: "
                     << static_cast<int>(a) %
                        static_cast<int>(b) << endl;
            } else {
                cout << "Error: Modulo requires integers "
                     << "and a non-zero divisor." << endl;
            }
            break;

        default:
            cout << "Error: Unknown operator!" << endl;
    }
}

// Exercise 12: Seconds Converter
void exercise12() {
    long long totalSeconds;

    cout << "Enter number of seconds: ";
    cin >> totalSeconds;

    if (totalSeconds < 0) {
        cout << "Please enter a non-negative number." << endl;
        return;
    }

    long long days = totalSeconds / 86400;
    long long hours = (totalSeconds % 86400) / 3600;
    long long minutes = (totalSeconds % 3600) / 60;
    long long seconds = totalSeconds % 60;

    cout << days << ":"
         << setw(2) << setfill('0') << hours << ":"
         << setw(2) << minutes << ":"
         << setw(2) << seconds << endl;

    cout << setfill(' ');
}

// Main Program
int main() {
    srand(time(0));

    int choice;

    do {
        cout << "\n========== C++ LAB 2 ==========" << endl;
        cout << "1. Name and City" << endl;
        cout << "2. Sum of Two Numbers" << endl;
        cout << "3. Swap Values" << endl;
        cout << "4. Rectangle Area" << endl;
        cout << "5. Currency Converter" << endl;
        cout << "6. Division with Remainder" << endl;
        cout << "7. Prefix and Postfix" << endl;
        cout << "8. Number Checking" << endl;
        cout << "9. Logical Expressions" << endl;
        cout << "10. Random Number" << endl;
        cout << "11. Calculator" << endl;
        cout << "12. Seconds Converter" << endl;
        cout << "0. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: exercise1(); break;
            case 2: exercise2(); break;
            case 3: exercise3(); break;
            case 4: exercise4(); break;
            case 5: exercise5(); break;
            case 6: exercise6(); break;
            case 7: exercise7(); break;
            case 8: exercise8(); break;
            case 9: exercise9(); break;
            case 10: exercise10(); break;
            case 11: exercise11(); break;
            case 12: exercise12(); break;
            case 0:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 0);

    return 0;
}
