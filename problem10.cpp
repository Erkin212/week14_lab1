#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename;
    cout << "Enter a file name (filename.txt): ";
    cin >> filename;

    ifstream file(filename);
    if (!file) {
        cout << "File could not opened!" << endl;
        return 0;
    }

    char ch;
    int count = 0;

    while (file.get(ch)) {
        count++;
    }

    cout << count;

    file.close();
    return 0;
}
