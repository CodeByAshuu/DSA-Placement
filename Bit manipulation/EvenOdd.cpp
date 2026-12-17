#include <iostream>
using namespace std;

int main(){
    int a = 23;
    if(!(a&1)){
        cout << "even" << endl;
    }else{
        cout << "odd" << endl;
    }

    return 0;
}


// odd numbers have 1 in the 0th bit
// even numbers have 0 in the 0th bit