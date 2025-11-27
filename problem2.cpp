#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Enter the text: ";
    getline(cin, text);

    ofstream file("message.txt");

    if (!file) {
        cout << "File could not be opened" << endl;
        return 0;
    }

    file << text;

    file.close();

    return 0;
}
