#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int N;
    cout << "Enter the number: ";
    cin >> N;

    ofstream file("count.txt");

    if (!file) {
        cout << "File could not opened!" << endl;
        return 0;
    }

    for (int i = 1; i <= N; i++) {
        file << i << " ";
    }


    file.close();

    cout << "Numbers are have written to count.txt!" << endl;
    return 0;
}
