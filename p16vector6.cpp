#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {4, 7, 2, 9, 3};
    int sum=0;
    for(int i=0;i<v.size();i++)
    sum=sum+v[i];
    cout<<sum;
    return 0;
}