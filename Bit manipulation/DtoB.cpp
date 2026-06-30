#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    int decimal = 19;
    int n = decimal;
    string binary = "";
    while(n > 0){                           // logn
        binary += (char)((n%2 + '0'));
        n /=2;
    }
    reverse(binary.begin(), binary.end());  // logn 
    cout << "Binary of " << decimal << " is " << binary << endl;
    return 0;
}