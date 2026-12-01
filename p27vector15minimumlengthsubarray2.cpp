#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {2, 3, 1, 2, 4, 3};
    int target = 7;

    int left = 0;
    int sum = 0;
    int minLength = v.size() + 1;

    for(int right = 0; right < v.size(); right++) {

        sum += v[right];

        while(sum >= target) {

            int length = right - left + 1;

            if(length < minLength)
                minLength = length;

            sum -= v[left];
            left++;
        }
    }

    if(minLength == v.size() + 1)
        cout << -1;
    else
        cout << minLength;

    return 0;
}