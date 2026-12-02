#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {2, 3, 2, 5, 3, 2, 4};
    int i,count=0;
    for(i=0;i<v.size();i++)
    {
        int flag=0;
        for(int k=0;k<i;k++)
        {
            if(v[i]==v[k])
            flag=1;
        }
        if(flag==1)
        continue;
        for(int j=0;j<v.size();j++)
        {
            if(v[i]==v[j])
            count++;
        }
        cout<<v[i]<<"->"<<count<<endl;
        count=0;
    }
    return 0;
}