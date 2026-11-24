#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;
int main(){


int i, num, d, l,t=1;
vector<int> digits ={1 ,2,3 };

        int n =digits.size();
        for (i=n-1 ; i>=0 ;i--)
        {
            num=digits[i]*t;
            t=t*10;
        }
        num=num+1;
        string s = to_string(num);
        vector<int> v;
        l=s.length();
        for (i=0 ; i<l ; i++)
        v.push_back(s[i]);
        // return v;
        cout<<v;
    }