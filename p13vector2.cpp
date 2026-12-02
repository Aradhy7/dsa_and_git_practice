#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {8, 3, 12, 5, 9};
    int small=v[0];
    for(int i=0; i<v.size() ; i++)
    {
        if(v[i]<small)
        small=v[i];
    }
    cout<<small;
    return 0;
}