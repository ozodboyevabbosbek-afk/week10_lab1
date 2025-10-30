#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int uniqueIndex;
    if (arr[0] != arr[1] && arr[0] != arr[2])
        uniqueIndex = 0;
    else {
        for (int i = 1; i < n; i++) {
            if (arr[i] != arr[0]) {
                uniqueIndex = i;
                break;
            }
        }
    }

    cout << (uniqueIndex + 1) << endl;
    return 0;
}

