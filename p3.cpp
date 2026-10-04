#include <iostream>
#include <climits>
using namespace std;
int main() {
     long long int n=0;
    long long int s= INT_MAX;
    cout<<s<<endl;
    for( n=0;n<s ;n=n+1000000 ){
        cout<<n<<"\t";
    }
    return 0;
}