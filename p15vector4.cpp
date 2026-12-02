#include <iostream>
#include <vector>
using namespace std;

int main() {
    int count=0;
    vector<int> v = {2, 5, 2, 8, 2, 5, 9};
    int target = 2;
    for(int i=0;i<v.size();i++)
    if(v[i]==target)
    count++;
    cout<<count;
    return 0;
}