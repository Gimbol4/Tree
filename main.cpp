#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "Input a size of tree (1, 2 or 3): ";
    cin >> choice;

    int sections, height;
    if (choice == 3) { sections = 6; height = 7; }
    else if (choice == 2) { sections = 4; height = 5; }
    else { sections = 2; height = 4; }
    for (int i = 0; i < sections + height; ++i) cout << " ";
    cout << "X" << endl;

    for (int s = 0; s < sections; ++s) {
        for (int i = 0; i < height; ++i) {
            for (int j = 0; j < (sections + height - i - s); ++j) cout << " ";

            for (int j = 0; j < (2 * (i + s) + 1); ++j) {
                if ((i + j + s) % 4 == 0) {
                    cout << "o";
                }
                else {
                    cout << "*";
                }
            }
            cout << endl;
        }
    }
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < (sections + height - 1); ++j) cout << " ";
        cout << "| |" << endl;

    }

    return 0;
}