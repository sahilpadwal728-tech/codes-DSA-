
#include <iostream>
using namespace std;

int main() {
    int n, key, flag = 0;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter element to search: ";
    cin >> key;

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            cout << "Element found at position " << i + 1;
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        cout << "Element not found";

    return 0;
}
