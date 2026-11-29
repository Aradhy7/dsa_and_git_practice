#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {2, 3, 1, 2, 4, 3};
    int target = 7;
    int left=0,right=0,k=1,km=v.size();
    int sum=v[0];
    while(right<v.size())
    {
        if(target>=sum)
        {
            sum=sum-v[left];
            k--;
            left++;
        }
        else
        {
            right++;
            sum=sum+v[right];
            k++;
        }
        if(sum==target && km>k)
        {
            km=k;
        }
    }
    cout<<left<<" "<<right;
    cout<<k;

    return 0;
}