#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;

    ofstream file("log.txt", ios::app);

    if (!file) {
        cout << "log.txt could not opened!" << endl;
        return 0;
    }

    file << x << " ";

    file.close();
    cout << "Number is has added to log.txt!" << endl;

    return 0;
}
