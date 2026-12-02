#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    vector<pair<int,int>> v= {{3, 40}, {1, 20}, {3, 10}, {2, 30}};
    sort(v.begin(),v.end());
    for(auto it = v.begin(); it!=v.end(); it++)
    cout<<it->first<<" "<<it->second<<endl;
    return 0;
}