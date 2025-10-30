#include <iostream>
using namespace std;
int indexOfLargestElement(double array[], int size) {
    int largestIndex = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] > array[largestIndex]) {
            largestIndex = i;
        }
    }
    return largestIndex;
}
int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;
    if (size < 1) {
        cout << "Size must be greater than 0." << endl;
        return 0;
    }
    double array[size];
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> array[i];
    }
    int index = indexOfLargestElement(array, size);
    cout << "The largest element is " << array[index] << " at index " << index << endl;
    return 0;
}
