#include <iostream>
using namespace std;
int findMinimum(int arr[], int size) {
    int smallest = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }
    return smallest;
}
int main() {
    int num_vars;
    cout << "Enter number of variables: ";
    cin >> num_vars;
    if (num_vars < 1) {
        cout << "Number of variables must be greater than 0." << endl;
        return 0;
    }
    int numbers[num_vars];
    cout << "Enter the numbers:" << endl;
    for (int i = 0; i < num_vars; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }
    int smallest = findMinimum(numbers, num_vars);
    cout << "Smallest number = " << smallest << endl;
    return 0;
}
