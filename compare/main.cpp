#include <iostream>
#include <string>

using namespace std;

int main() {
    string X, Y;
    cin >> X >> Y;

    if (X.length() < Y.length())
        cout << X << endl;
    else
        cout << Y << endl;

    return 0;
}
