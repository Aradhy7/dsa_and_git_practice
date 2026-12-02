#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {3, 7, 2, 5, 8, 4};
vector<int> prefix(6);

prefix[0] = v[0];
int s=1;
int r=4;
for(int i = 1; i < v.size(); i++)
{
    prefix[i] = prefix[i-1] + v[i];
}
for(int i=0;i<v.size(); i++)
cout<<prefix[i]<<" ";

cout<<"\n"<<prefix[4]-prefix[1-1];
return 0;
}