#include <iostream>
using namespace std;

int add(int a = 10, int b = 20) {
    return a + b;
}

int main() {
    cout << "add() = " << add() << endl;           // 10 + 20
    cout << "add(50) = " << add(50) << endl;       // 50 + 20
    cout << "add(10,20) = " << add(10, 20) << endl; // 10 + 20

    return 0;
}