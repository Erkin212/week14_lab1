#include <iostream>
#include <fstream>
using namespace std;

int main() {

    ifstream in("input.txt");
    if (!in) {
        cout << "input.txt could not opened!" << endl;
        return 0;
    }

    ofstream out("even.txt");
    if (!out) {
        cout << "even.txt could not opened!" << endl;
        return 0;
    }

    int x;

    while (in >> x) {
        if (x % 2 == 0)
            out << x << " ";
    }

    in.close();
    out.close();

    cout << "Even numbers are have written to even.txt!" << endl;

    return 0;
}
