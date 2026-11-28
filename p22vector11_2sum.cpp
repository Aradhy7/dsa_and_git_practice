#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> v = {1, 2, 2, 3, 4, 6};
int target = 4;
    int i=0;
    bool found =false;
    int j=v.size()-1;
    while(i<j)
    {
        if(v[i]+v[j]==target)
        {
            found= true;
            cout<<i<<" "<<j<<endl;
            j--;

        }
        else  if(v[i]+v[j]<target)
        i++;
        else 
        j--;
    }
    if(found==false)
    cout<<"NOT found";
    return 0;
}