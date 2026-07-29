/*                                  - - - ORDERED SET

- unique elements
- no duplicates
- is in order
- uses balanced binary tree
- 0(log n) worst case 



*/


#include <set>
#include <iostream>
using namespace std;

int main(){
    // ordered set
    set<int> s;
    s.insert(20);
    s.insert(10);
    s.insert(20);
    cout << "size: " << s.size() << endl;   // 2
    s.erase(10);
    cout << "size: " << s.size() << endl;
    s.clear();
    cout << "size: " << s.size() << endl;
    if(s.find(20) == s.end()){
        cout << "true" << endl;
    }else{
        cout << "false" << endl;
    }
    s.insert(30);
    if(s.find(30) == s.end()){
        cout << "true" << endl;
    }else{
        cout << "false" << endl;
    }
    cout << "size: " << s.size() << endl;
    return 0;
}