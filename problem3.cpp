#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("numbers.txt");
    if (!file) {
        cout << "File could not be opened" << endl;
        return 0;
    }

    int x;
    file >> x;
    int mx = x;

    while (file >> x) {
        if (x > mx)
            mx = x;
    }

    cout << mx;

    file.close();
    return 0;
}
