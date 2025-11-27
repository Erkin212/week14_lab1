#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {

    ifstream src("source.txt");
    if (!src) {
        cout << "source.txt could not opened!" << endl;
        return 0;
    }

    ofstream dst("copy.txt");
    if (!dst) {
        cout << "copy.txt could not opened!" << endl;
        return 0;
    }

    string line;
    while (getline(src, line)) {
        dst << line;
        if (!src.eof())
            dst << "\n";
    }

    src.close();
    dst.close();

    cout << "Copying is has finished!" << endl;
    return 0;
}
