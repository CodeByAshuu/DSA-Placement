#include <iostream>
#include <vector>
#include <set>
using namespace std;


int missingEvenNumber(vector<int>& arr){
    int n = arr.size();
    set<int> st(arr.begin(), arr.end());
    for(int num : arr){
        if(st.find(num+2) == st.end()){
            return num+2;
        }
    }

    return -1; 
}

int main(){
    vector<int> arr = {2,4,,6,8,12};
    cout << missingEvenNumber << endl;
    return 0;
}