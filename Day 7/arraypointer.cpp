#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    int *ptr = arr;
    int sum = 0;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> *(ptr + i);
    }

    for(int i = 0; i < n; i++) {
        sum += *(ptr + i);
    }

    cout << "Sum = " << sum << endl;

    return 0;
}