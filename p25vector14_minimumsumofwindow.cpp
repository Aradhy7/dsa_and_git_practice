#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {4, 2, 1, 7, 3, 6};
    int k = 3;
    int i,sum=0,sums;
    for(i=0;i<k;i++)
    sum=sum+v[i];
    sums=sum;
    // cout<<sums;
    for(i=k;i<v.size();i++)
    {
        sum=sum-v[i-k]+v[i];
        if(sums>sum)
        sums=sum;
    }
    cout<<sums;

    return 0;
}