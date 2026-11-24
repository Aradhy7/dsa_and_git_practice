#include <iostream>
#include <vector>
using namespace std;
int main() {
   vector<int> v = {5, 5, 2, 2, 8, 9};
    int ss=INT_MAX;
    int s=v[0];
    for(int i=0;i<v.size();i++)
    {
        if(v[i]<s)
        {
            ss=s;
            s=v[i];
        }
        else if(s>v[i] && v[i]<ss)
        ss=v[i];
    }   
    cout<<ss;
    return 0;
}