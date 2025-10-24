#include <iostream>
using namespace std;

int getInput() {
    int input;
    cout << "Please enter an integer: " << endl;
    cin >> input;
    return input;
}

int main() {
    int *int1 = new int;
    int *int2 = new int;
    int *int3 = new int;

    *int1 = getInput();
    *int2 = getInput();
    *int3 = getInput();

    cout << "Integer 1 value & address: " << *int1 << ", " << &int1 << endl;
    cout << "Integer 2 value & address: " << *int2 << ", " << &int2 << endl;
    cout << "Integer 3 value & address: " << *int3 << ", " << &int3 << endl;

    delete int1;
    delete int2;
    delete int3;

    return 0;
}