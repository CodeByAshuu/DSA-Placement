#include <iostream>
using namespace std;

int main(){
    int a = 1024;

    if(!(a&(a-1))){
        cout << a << " is power of two";
    }else{
        cout << a << " is not a power of two";

    }
}