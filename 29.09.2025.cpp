
#include <iostream>
#include <cmath>
#include <string>
#include <algorithm>
using namespace std;


void task1() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << ((num >= 10 && num <= 99) ? "Number is two-digit and positive\n" : "Number is not two-digit or is negative\n");
}


void task2() {
    double a, b, c;
    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;
    if (a == 0) {
        if (b != 0)
            cout << "Root: " << -c / b << "\n";
        else
            cout << "No solutions\n";
    } else {
        double d = b * b - 4 * a * c;
        if (d > 0)
            cout << "Two roots: " << (-b + sqrt(d)) / (2 * a) << " and " << (-b - sqrt(d)) / (2 * a) << "\n";
        else if (d == 0)
            cout << "One root: " << -b / (2 * a) << "\n";
        else
            cout << "No roots\n";
    }
}

void task3() {
    string pass;
    cout << "Enter password: ";
    cin >> pass;
    bool hasDigit = false;
    for (char ch : pass)
        if (isdigit(ch)) hasDigit = true;
    cout << ((pass.length() >= 8 && hasDigit) ? "Password accepted\n" : "Password does not meet requirements\n");
}


void task4() {
    int t1, t2, t3;
    cout << "Enter triangle side lengths: ";
    cin >> t1 >> t2 >> t3;
    cout << ((t1 + t2 > t3 && t1 + t3 > t2 && t2 + t3 > t1) ? "Triangle exists\n" : "Triangle does not exist\n");
}


void task5() {
    int t1, t2, t3;
    cout << "Enter triangle side lengths: ";
    cin >> t1 >> t2 >> t3;
    int arr[3] = {t1, t2, t3};
    sort(arr, arr + 3);
    cout << ((arr[0] * arr[0] + arr[1] * arr[1] == arr[2] * arr[2]) ? "Triangle is right-angled\n" : "Triangle is not right-angled\n");
}


void task6() {
    double val1, val2;
    char op;
    cout << "Enter expression (e.g., 3 + 4): ";
    cin >> val1 >> op >> val2;
    if (op == '/' && val2 == 0) {
        cout << "Error!\n";
    } else {
        double res = 0;
        bool valid = true;
        switch (op) {
            case '+': res = val1 + val2; break;
            case '-': res = val1 - val2; break;
            case '*': res = val1 * val2; break;
            case '/': res = val1 / val2; break;
            default: valid = false; cout << "Invalid operation\n";
        }
        if (valid)
            cout << "Result: " << res << "\n";
    }
}


void task7() {
    int t1, t2, t3;
    cout << "Enter triangle side lengths: ";
    cin >> t1 >> t2 >> t3;
    if (t1 == t2 && t2 == t3)
        cout << "Equilateral triangle\n";
    else if (t1 == t2 || t2 == t3 || t1 == t3)
        cout << "Isosceles triangle\n";
    else
        cout << "Scalene triangle\n";
}


void task8() {
    int x, y, x1, y1, x2, y2;
    cout << "Enter point coordinates (x y) and two rectangle corners (x1 y1 x2 y2): ";
    cin >> x >> y >> x1 >> y1 >> x2 >> y2;
    int xmin = min(x1, x2), xmax = max(x1, x2);
    int ymin = min(y1, y2), ymax = max(y1, y2);
    cout << ((x >= xmin && x <= xmax && y >= ymin && y <= ymax) ? "Point is inside the rectangle\n" : "Point is outside the rectangle\n");
}


void task9() {
    int day, month;
    cout << "Enter day and month: ";
    cin >> day >> month;
    if ((month == 3 && day >= 21) || (month == 4 && day <= 19))
        cout << "Aries\n";
    else if ((month == 4 && day >= 20) || (month == 5 && day <= 20))
        cout << "Taurus\n";
    else if ((month == 5 && day >= 21) || (month == 6 && day <= 20))
        cout << "Gemini\n";
    else if ((month == 6 && day >= 21) || (month == 7 && day <= 22))
        cout << "Cancer\n";
    else if ((month == 7 && day >= 23) || (month == 8 && day <= 22))
        cout << "Leo\n";
    else if ((month == 8 && day >= 23) || (month == 9 && day <= 22))
        cout << "Virgo\n";
    else if ((month == 9 && day >= 23) || (month == 10 && day <= 22))
        cout << "Libra\n";
    else if ((month == 10 && day >= 23) || (month == 11 && day <= 21))
        cout << "Scorpio\n";
    else if ((month == 11 && day >= 22) || (month == 12 && day <= 21))
        cout << "Sagittarius\n";
    else if ((month == 12 && day >= 22) || (month == 1 && day <= 19))
        cout << "Capricorn\n";
    else if ((month == 1 && day >= 20) || (month == 2 && day <= 18))
        cout << "Aquarius\n";
    else if ((month == 2 && day >= 19) || (month == 3 && day <= 20))
        cout << "Pisces\n";
    else
        cout << "Invalid input\n";
}


void task10() {
    int year;
    cout << "Enter year: ";
    cin >> year;
    bool isLeap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    cout << (isLeap ? "Leap year\n" : "Not a leap year\n");
    cout << ((year % 4 == 0) ? "Olympic year\n" : "Not an Olympic year\n");
}

int main() {
   
    // task1();
    // task2();
    // task3();
    // task4();
    // task5();
    // task6();
    // task7();
    // task8();
    // task9();
    // task10();

 
    cout << "Choose task (1-10): ";
    int choice;
    cin >> choice;
    switch(choice) {
        case 1: task1(); break;
        case 2: task2(); break;
        case 3: task3(); break;
        case 4: task4(); break;
        case 5: task5(); break;
        case 6: task6(); break;
        case 7: task7(); break;
        case 8: task8(); break;
        case 9: task9(); break;
        case 10: task10(); break;
        default: cout << "Invalid choice\n";
    }
    return 0;
}
