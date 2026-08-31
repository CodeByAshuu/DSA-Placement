#include <iostream>
#include <vector>
using namespace std;


class MaxHeap{
    vector<int> heap;

    public:
    void heapifyUp(int i){
        while(i > 0){
            int parent = (i-1)/2;
            if(heap[parent] >= heap[i]){
                break;
            }

            swap(heap[parent], heap[i]);
            i = parent;
        }
    }
    void insert(int value){
        heap.push_back(value);
        heapifyUp(heap.size()-1);
    }

    void heapifyDown(int i){
        int n = heap.size();
        
        while(true){
            int largest = i;

            int left = 2*i + 1;
            int right = 2*i + 2;

            if(left < n && heap[left] > heap[largest]){
                largest = left;
            }

            if(right < n && heap[right] > heap[largest]){
                largest = right;
            }

            if(largest == i){
                break;
            }

            swap(heap[i], heap[largest]);
            i = largest;
        }
    }

    int deleteMax(){
        if(heap.empty()){
            return -1;
        }

        int ans = heap[0];
        heap[0] = heap.back();
        heap.pop_back();

        if(!heap.empty()){
            heapifyDown(0);
        }

        return ans;
    }

    void print() {
        for (int x : heap)
            cout << x << " ";

        cout << endl;
    }
};


int main(){
    MaxHeap h;

    h.insert(50);
    h.insert(30);
    h.insert(40);
    h.insert(10);
    h.insert(20);
    h.insert(60);

    cout << "Max Heap: ";
    h.print();

    cout << "Deleted " << h.deleteMax() << endl;

    cout << "After deletion :";
    h.print();

    return 0;
}