#include <iostream>
using namespace std;

// Example 1
void example1() {
    int x = 5;
    int y = 7;

    cout << endl;
    cout << x + y << " " << x * y;
    cout << endl;
}

// Example 2
void example2() {
    int age;
    cout << "Enter your age: ";
    cin >> age;
    cout << "You entered: " << age << endl;
}

// Example 3
void example3() {
    int a = 10;
    double b = 3.5;

    double result = (double)a / b; // type casting

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "Result of a / b = " << result << endl;
}

// Example 4
void example4() {
    int x = 8;
    int y = 3;

    cout << "x + y = " << x + y << endl;
    cout << "x - y = " << x - y << endl;
    cout << "x * y = " << x * y << endl;
    cout << "x / y = " << x / y << endl;
    cout << "x % y = " << x % y << endl;
}

// Example 5
void example5() {
    int temp = 30;

    if (temp > 25)
        cout << "It's hot outside!" << endl;
    else
        cout << "It's cool outside." << endl;
}

// Example 6
void example6() {
    int day = 3;

    switch(day) {
        case 1: cout << "Monday"; break;
        case 2: cout << "Tuesday"; break;
        case 3: cout << "Wednesday"; break;
        default: cout << "Invalid day"; break;
    }
    cout << endl;
}

// Example 7
void example7() {
    for (int i = 1; i <= 5; i++) {
        cout << "Count: " << i << endl;
    }
}

// Example 8
void greet() {
    cout << "Hello from a function!" << endl;
}
void example8() {
    greet();
}

// Example 9
int add(int a, int b) {
    return a + b;
}
void example9() {
    int result = add(4, 6);
    cout << "Sum = " << result << endl;
}

// Example 10
double area(double width, double height) {
    return width * height;
}
void example10() {
    double w, h;
    cout << "Enter width: ";
    cin >> w;
    cout << "Enter height: ";
    cin >> h;

    cout << "Area = " << area(w, h) << endl;
}

int main() {
    cout << "Example 1" << endl;
    example1();

    cout << "Example 2" << endl;
    example2();

    cout << "Example 3" << endl;
    example3();

    cout << "Example 4" << endl;
    example4();

    cout << "Example 5" << endl;
    example5();

    cout << "Example 6" << endl;
    example6();

    cout << "Example 7" << endl;
    example7();

    cout << "Example 8" << endl;
    example8();

    cout << " Example 9" << endl;
    example9();

    cout << "Example 10" << endl;
    example10();

    return 0;
}
