#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main()
{
    vector<int>v = {4, 2, 4, 3, 2, 1};
    sort(v.begin(),v.end());
    auto it = unique(v.begin(),v.end());
    v.erase(it,v.end());
    for(auto it=v.begin(); it!=v.end() ; it++)
    cout<<*it<<" ";
    return 0;
}