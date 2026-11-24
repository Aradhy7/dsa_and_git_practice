#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int>v = {10,20,30,40,50,60};
    // cout<<*v.begin();
    // cout<<*v.end();
    for(auto it = v.begin() ; it!=v.end() ; it+=2)
    cout<<*it<<" ";

    return 0;
}
