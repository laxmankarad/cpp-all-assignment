#include <iostream>
using namespace std;

class Analyzer {
private:
    int *arr;
    int n;

public:
    void input() {
        cout << "Enter number of elements: ";
        cin >> n;

        arr = new int[n];

        cout << "Enter " << n << " numbers:\n";
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
    }
    void analyze() {
        int max = arr[0], min = arr[0];
        float sum = 0;

        for(int i = 0; i < n; i++) {
            if(arr[i] > max)
                max = arr[i];
            if(arr[i] < min)
                min = arr[i];

            sum += arr[i];
        }

        cout << "\nMaximum = " << max << endl;
        cout << "Minimum = " << min << endl;
        cout << "Average = " << sum / n << endl;
    }
    ~Analyzer() {
        delete[] arr;
    }
};

int main() {
    Analyzer a;

    a.input();
    a.analyze();

    return 0;
}