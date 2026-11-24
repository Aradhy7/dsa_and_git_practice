#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {4, 6, 2, 8, 5};
vector<int> prefix(5);

prefix[0] = v[0];

for(int i = 1; i < v.size(); i++)
{
    prefix[i] = prefix[i-1] + v[i];
}
for(int i=0;i<v.size(); i++)
cout<<prefix[i]<<" ";
    return 0;
}