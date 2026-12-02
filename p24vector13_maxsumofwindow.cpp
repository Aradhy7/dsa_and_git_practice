#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {2, 1, 5, 1, 3, 2};
    int k = 3;
    int sum=0,i,suml=0;
    for(i=0;i<k;i++)
    suml=suml+v[i];
    sum=suml;
    for(i=k;i<v.size();i++)
    {
        sum=sum-v[i-k]+v[i];
        if(suml<sum)
        suml=sum;
    }
    cout<<suml;
    return 0;
}