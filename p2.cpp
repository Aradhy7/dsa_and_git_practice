#include <iostream>
#include <cstring>
#include <string>
using namespace std;

int main() {
    int n ,c ;
    char a;
    string name="" , str;
    cin >> n;
    while (n>15)
    {
        int c=n%16;
        if (c>9)
        {
            c=c+55;
            str=char(c);
            name=str+name;
        }
        name=to_string(c)+name;
        n=n/16;
    }
    cout<<name;
    if (n<16)
    {
        if (n>9)
        {
            n=n+55;
            str=char(n);
            name=str+name;
            
        }
        else
        name=to_string(n);
    }
    cout << "Hexadecimal: " << name << endl;
    return 0;
}