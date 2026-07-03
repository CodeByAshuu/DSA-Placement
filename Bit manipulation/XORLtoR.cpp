#include <iostream>
using namespace std;

int main(){
    int R = 7;
    int L = 4;
    int XORR= 0;
    int XORL = 0;

    if(R%4 == 0){
        XORR = R;
    }else if(R%4 == 1){
        XORR = 1;
    }else if(R%4 == 2){
        XORR = R + 1;
    }else{
        XORR = 0;
    }
    
    if((L-1)%4 == 0){
        XORL = L-1;
    }else if((L-1)%4 == 1){
        XORL = 1;
    }else if((L-1)%4 == 2){
        XORL = L-1 + 1;
    }else{
        XORL = 0;
    }

    int ans = XORL ^ XORL;
    cout << ans << endl;
    return 0;
}