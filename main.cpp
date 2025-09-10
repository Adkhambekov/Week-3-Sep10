#include <iostream>
using namespace std;

int main() {
    // Problem 11
    double a = 1.13e3;
    double b = 411e-4;
    cout << a << " " << b << endl;

    // Problem 12
    int students = 241, groups = 11;
    cout << "In first group: " << students / groups << endl;
    cout << "In last group: " << students % groups << endl;

    // Problem 13
    double side;
    cin >> side;
    double area = (3 * 1.73 / 2) * side * side;
    cout << "The area of the hexagon is " << area << endl;

    // Problem 14
    int num = 31;
    num = (((((num + 1) * 3) - 14) / 4) - 1) % 9;
    cout << num << endl;

    // Problem 15
    char c = 'A';
    c += 7;  cout << c;
    c -= 3;  cout << c;
    c += 7;  cout << c;
    cout << c;
    c += 3;  cout << c;
    c -= 38; cout << c << endl;

    // Problem 16
    float x = 17, y = 1;
    float z = (x + ++x) / ((y + y + y) * (y + y));
    cout.setf(ios::fixed);
    cout.precision(2);
    cout << z << endl;

    // Problem 17
    int num1, num2;
    cin >> num1 >> num2;
    cout << ((num1 == num2) ? 1 : 0) << endl;

    // Problem 18
    int a1, b1;
    cin >> a1 >> b1;
    cout << ((a1 < 140 && a1 < b1) ? 1 : 0) << endl;

    // Problem 19
    int a2, b2, c2;
    cin >> a2 >> b2 >> c2;
    cout << ((a2 > b2 && a2 > c2) ? 1 : 0) << endl;

    // Problem 20
    int n1, n2, n3, n4, n5;
    cin >> n1 >> n2 >> n3 >> n4 >> n5;
    cout << ((n1 >= 0 || n2 >= 0 || n3 >= 0 || n4 >= 0 || n5 >= 0) ? 1 : 0) << endl;

    // Problem 21
    int aa, bb;
    cin >> aa >> bb;
    cout << (((aa + bb) > 30 && (aa * bb) > 30) ? 1 : 0) << " ";
    cout << (((aa + (bb - 10)) > 30 || (aa * (bb - 10)) > 30) ? 1 : 0) << " ";
    cout << ((aa > 30 || bb > 30) ? 1 : 0) << endl;

    // Problem 22
    double sardorHeight, mikeHeight;
    cin >> sardorHeight >> mikeHeight;
    cout << ((mikeHeight * 30.48 > sardorHeight) ? 1 : 0) << endl;

    return 0;
}
