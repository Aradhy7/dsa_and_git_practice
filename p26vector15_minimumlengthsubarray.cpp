// to find the window of minimum length of sum=target in given array


#include <iostream>
#include <vector>
using namespace std;

int main() {
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);
    vector<int> v = {2, 3, 1, 2, 4, 3};
    int target = 7;
    int left=0,right=0,l=0,lm=v.size()+1;
    int sum=v[0];
    while(right<v.size())
    {
        if(sum>=target)
        {
            sum=sum-v[left];
            left++;
            l=right-left+1;
        }
        else
        {
            right++;
            if(right<v.size())
            {
            sum=sum+v[right];
            l=right-left+1;
            }
        }
        if(target==sum && lm>l)
        lm=l;
    }
    cout<<lm;
    return 0;
}