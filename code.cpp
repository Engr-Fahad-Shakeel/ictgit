#include <iostream>
using namespace std;
//commit

int main() {
    // Arithmetic Operators
    int a = 10, b = 3;
    cout << "Arithmetic Operators:" << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;  // Integer division
    cout << "a % b = " << (a % b) << endl;

    // Assignment Operators
    cout << "\nAssignment Operators:" << endl;
    int x = 5;
    x += 3;
    cout << "x += 3 -> " << x << endl;
    x -= 2;
    cout << "x -= 2 -> " << x << endl;
    x *= 4;
    cout << "x *= 4 -> " << x << endl;
    x /= 2;
    cout << "x /= 2 -> " << x << endl;
    x %= 3;
    cout << "x %= 3 -> " << x << endl;

    // Comparison Operators
    cout << "\nComparison Operators:" << endl;
    cout << "(a == b) -> " << (a==b)<< endl;
    cout << "(a != b) -> " << (a != b) << endl;
    cout << "(a > b) -> " << (a > b) << endl;
    cout << "(a < b) -> " << (a < b) << endl;
    cout << "(a >= b) -> " << (a >= b) << endl;
    cout << "(a <= b) -> " << (a <= b) << endl;

    // Logical Operators
    cout << "\nLogical Operators:" << endl;
    cout << "(a<15 && b<3) -> " << (a<15 && b<3) << endl;
    cout << "(a<15 || b<3) -> " << (a<15 || b<3) << endl;
    cout << "(!(a<15 && b<3)) -> " << (!(a<15 && b<3)) << endl;
    cout << "(!(a<15 || b<3) -> " << (!(a<15 || b<3)) << endl;

    return 0;
}
