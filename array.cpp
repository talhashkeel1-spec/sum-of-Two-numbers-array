#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;

    cout << "Array ka size enter karein: ";
    cin >> n;

    int arr[n];

    cout << "Array ke elements enter karein:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    cout << "Array ka sum = " << sum << endl;

    return 0;
}
