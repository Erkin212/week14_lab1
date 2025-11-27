#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("input.txt");
    int x, sum = 0;

    while (file >> x)
        sum += x;

    cout << sum;
    file.close();
    return 0;
}
