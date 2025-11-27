#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("text.txt");

    if (!file) {
        cout << "text.txt could not opened!" << endl;
        return 0;
    }

    string line;
    int count = 0;

    while (getline(file, line)) {
        count++;
    }

    cout << count;

    file.close();

    return 0;
}
