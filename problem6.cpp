#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of characters: ";
    cin >> n;
    if (n < 1) {
        cout << "Number of characters must be greater than 0." << endl;
        return 0;
    }
    char chars[n];
    cout << "Enter " << n << " characters: ";
    for (int i = 0; i < n; i++) {
        cin >> chars[i];
    }
    int uppercase = 0, lowercase = 0, digit = 0, special = 0;
    for (int i = 0; i < n; i++) {
        if (chars[i] >= 'A' && chars[i] <= 'Z')
            uppercase++;
        else if (chars[i] >= 'a' && chars[i] <= 'z')
            lowercase++;
        else if (chars[i] >= '0' && chars[i] <= '9')
            digit++;
        else
            special++;
    }
    cout << "Uppercase: " << uppercase << endl;
    cout << "Lowercase: " << lowercase << endl;
    cout << "Digit: " << digit << endl;
    cout << "Special: " << special << endl;
    return 0;
}
