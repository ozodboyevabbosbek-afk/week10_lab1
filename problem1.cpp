#include <iostream>
using namespace std;
int main () {
    int num_vars;
    cout << "Enter number of variables: ";
    cin >> num_vars;

    if (num_vars < 1) {
        cout << "Number of variables must be greater than 0." << endl;
        return 0;
    }
    int numbers[num_vars];
    cout << "Enter numbers of variables: ";
    for (int i = 0; i < num_vars; i++) {
        cout << "Enter " << i + 1 << " number: ";
        cin >> numbers[i];
    }
    int sum = 0;
    for (int i = 0; i < num_vars; i++) {
        sum += numbers[i];
    }
    cout<<"Sum = "<<sum<<endl;
    return 0;
}