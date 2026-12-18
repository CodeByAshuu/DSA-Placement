#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> nums = {17, 18, 5, 4,6, 1};
    int n = nums.size();
    int maxRight = -1;

    for(int i = n-1; i >= 0; i--){
        int current = nums[i];
        nums[i] = maxRight;
        if(current > maxRight){
            maxRight = current;
        }
    }

    for(int i = 0; i < n; i++){
        cout << nums[i] <<  " ";
    }

    return 0;
}