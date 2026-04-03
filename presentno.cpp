#include <iostream>
using namespace std;

int main() {
    int num, count = 0;

    cout << "Enter a number: ";
    cin >> num;
    if(num < 0)
        num = -num;
    while(num != 0) {
        num = num / 10;
        count++;
    }
    if(count == 0)
        count = 1;

    cout << "Number of digits = " << count << endl;

    return 0;
}