#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {15, 4, 28, 9, 2, 17};
    int l=v[0],s=v[0];
    for(int i =0; i<v.size(); i++)
    {
        if(v[i]<s)
        s=v[i];
        if(v[i]>l)
        l=v[i];
    }
    cout<<"largest = "<<l<<endl;
    cout<<"smallest = "<<s<<endl;

    return 0;
}