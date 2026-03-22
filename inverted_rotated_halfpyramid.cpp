#include <iostream>
using namespace std;

int main() {
    int n = 4;

    for (int i = 1; i <= n; i++) {

        // Left side: dashes (-)
        for (int j = 1; j <= n - i; j++) {
            cout << "- ";
        }

        // Space between two patterns
        cout << "  ";

        // Right side: stars (*)
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    return 0;
}