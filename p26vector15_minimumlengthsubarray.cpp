// to find the window of minimum length of sum=target in given array


#include <iostream>
#include <vector>
using namespace std;

int main() {
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);
    vector<int> v = {8};
int target = 7;
    int left=0,right=0,l=1,lm=v.size()+1,flag=0;
    int sum=v[0];
    while(right<v.size())
    {
        if(target<=sum && lm>l)
        {
            lm=l;
            flag=1;
        }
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
        
    }
    if(flag==0)
    cout<<0;
    else
    cout<<lm;
    return 0;
}