#include <iostream>
#include <string.h>
#include <cstring>
// #include <string>
using namespace std;

int main() {
    char n;
    int i=6;
    string name;
    getline(cin, name);
    cin >> n;
    // string str = n+"";
    name=""+n;
    cout << "Name: " <<  name << endl;
    return 0;
}