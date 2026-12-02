#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {2, 4, 6, 8, 10, 12, 14};
int target = 13;
    int l=0;
    int h=v.size()-1;
    int mid=0;
    while(l<=h)
    {
        mid= l + (h-l)/2;
        if(v[mid]==target)
        {
            cout<<mid;
            return 0;
        }
        else if(v[mid]<target)
        l=mid+1;
        else 
        h=mid-1;
    }
    cout<<"NOT FOUND";
    return 0;
}