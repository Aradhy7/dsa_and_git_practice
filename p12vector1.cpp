#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v {12, 25, 7, 40, 18};
    int target = 100;
    for(int i=0; i<v.size(); i++)
    {
        if(v[i]==target)
        {
            cout<<i;
            return 0;
        }
    }
    cout<<"Not found";
    return 0;
}