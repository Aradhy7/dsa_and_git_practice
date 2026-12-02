#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {10, 10, 8, 8, 5};
    int sl=INT_MIN;
    int l=v[0];
    for(int i=0;i<v.size();i++)
    {
        if(v[i]>l)
        {
            sl=l;
            l=v[i];
        }
        else if(l>v[i] && v[i]>sl)
        sl=v[i];
    }
    cout<<sl;
    return 0;
}