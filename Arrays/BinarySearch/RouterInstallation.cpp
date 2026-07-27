#include <iostream>
#include <vector>
using namespace std;

bool isPossible(int mid, int k, vector<int> &arr){
    int router = 1;
    int lastRouter = arr[0];
    for(int i = 1; i < arr.size(); i++){
        if(arr[i] - lastRouter >= mid){
            router++;
            lastRouter = arr[i];
        }
    }

    return router >= k;
}


int main(){
    vector<int> arr = {2, 4, 5, 9, 11, 15, 18, 27, 31};
    int n = arr.size();
    int k = 4;
    int low = arr[0];
    int high = arr[n-1] - arr[0];
    int ans = 0;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(isPossible(mid, k, arr)){
            ans = mid;
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }

    cout << ans << endl;
    return 0;
}