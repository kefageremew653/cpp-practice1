#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Enter two numbers: ";
    if (!(cin >> a >> b)) {
           cout << "Error: please enter numbers only." << endl;
        return 1;
}
    cout << "Sum: " << a + b << endl;
    return 0;
}
