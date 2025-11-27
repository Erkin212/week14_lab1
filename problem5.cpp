#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fa("a.txt");
    ifstream fb("b.txt");

    if (!fa) {
        cout << "File a.txt could not opened!" << endl;
        return 0;
    }

    if (!fb) {
        cout << "File b.txt could not opened!" << endl;
        return 0;
    }

    int x;
    int count = 0;

    while (fa >> x) {
        count++;
    }

    while (fb >> x) {
        count++;
    }

    cout << count;

    fa.close();
    fb.close();

    return 0;
}
