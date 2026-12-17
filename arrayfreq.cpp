#include <iostream>
#include <vector>
using namespace std;

int countMatchingGroup(vector<int>& arr){
    int n = arr.size();

    int count = 0;
    int i = 0;

    while(i < n){
        int value = arr[i];
        int frequency = 0;
        while(i < n && arr[i] == value){
            frequency++;
            i++;
        }
        if(frequency == value){
            count++;
        }
    }

    return count;
}

int main(){

    vector<int> arr = {2,2,3,3,3,4,4,5,5,5,4,4,2};
    int count = countMatchingGroup(arr);
    cout << count << endl;
    return 0;
}