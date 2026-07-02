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