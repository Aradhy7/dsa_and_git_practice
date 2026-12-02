#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {1, 3, 5, 7, 9, 11};
int k = 2;
    int sum=0,i;
    for(i=0;i<k;i++)
    sum=sum+v[i];
    cout<<sum<<" ";
    for(i=k;i<v.size();i++)
    {
        sum=sum-v[i-k]+v[i];
        cout<<sum<<" ";
    }
    return 0;
}