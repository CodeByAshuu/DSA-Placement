#include <iostream>
#include <string>
#include <algorithm>
#include <cmath>
using namespace std;

int main(){
    string binary = "1101100";
    int decimal = 0;
    int n = binary.size();
    int i = 0;
    while(i < n){
        if(binary[i] == '1'){
            decimal += pow(2, n-i-1);
        }
        i++;
    }

    while(n > 0){
        int rem = n%10;
        decimal +=
    }

    cout << "Binary of " << binary << " is " << decimal;
    return 0;
}