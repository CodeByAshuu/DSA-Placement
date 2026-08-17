#include <vector>
#include <iostream>
using namespace std;

void build_segment_tree(int i, vector<int> &arr,int n, int low, int high, vector<int> &segment_array){
    if(low == high){
        segment_array[i] = arr[low];
        return;
     }
    int mid = low + (high - low)/2;
    build_segment_tree(2*i+1, arr, n, low, mid, segment_array);
    build_segment_tree(2*i+2, arr, n, mid+1, high, segment_array);
    segment_array[i] = segment_array[2*i+1] * segment_array[2*i+2];
}

void point_update(int node,int index, int low,int high,int value,vector<int> &arr,vector<int> &segment_array){
    if(low == high){
        arr[index] = value;
        segment_array[node] = value;
        return;
    }

    int mid = low + (high-low)/2;

    if(index <= mid){
        point_update(2*node+1, index, low, mid, value, arr, segment_array);
    }else{
        point_update(2*node+2, index, mid+1, high, value, arr, segment_array);
    }
    segment_array[node] = segment_array[2*node+1] * segment_array[2*node+2];
}

int main(){
    vector<int> arr = {2, 0, 4, 5, 9, 0, -1, 2, 10};
    int n = arr.size();

    vector<int> segment_array(4*n, 0); 
    int low = 0;
    int high = n - 1;
    build_segment_tree(0, arr, n, low, high, segment_array);
    for(int i = 0; i < segment_array.size(); i++){
        cout << segment_array[i] << " ";
    }
    cout << endl;

    point_update(0, 1, 0, n-1, -10, arr, segment_array);
    point_update(0, 5, 0, n-1, 7, arr, segment_array);
    point_update(0, 7, 0, n-1, 5, arr, segment_array);

    for(int i = 0; i < 4*n; i++){
        cout << segment_array[i] << " ";
    }
    return 0;
}