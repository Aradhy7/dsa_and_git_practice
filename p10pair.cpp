#include <iostream>
#include <vector>
#include <utility>
using namespace std;
int main()
{
    vector<pair<int,int>>v={ {1, 10}, {2, 20}, {3, 30} };
    for(auto it = v.begin() ; it!=v.end() ; it++)
    cout<<(*it).first<<" "<<it->second<<endl;
}