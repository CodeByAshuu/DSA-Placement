#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(){
    vector<int> nums = {3,0,1};
    int n = nums.size();

    set<int> st(nums.begin(), nums.end());
    for(int num : nums){
        if(st.find(num+1) == st.end()){
            cout << num+1;
            break;
        }
    }

    return 0;
}