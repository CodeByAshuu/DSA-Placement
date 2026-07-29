/*                                  - - - UNORDERED SET

Unorderd Set
- Unique Element
- no duplicates
- not in order
- uses hashtable(hashing)
- O(1) average case
- O(n) worst case


1. HASH TABLE
Suppose we insert:
unordered_set<int> s;

s.insert(12);
s.insert(25);
s.insert(32);
s.insert(45);

Internally, imagine there are several buckets:

Bucket 0
Bucket 1
Bucket 2
Bucket 3
Bucket 4
...

A hash function decides which bucket an element goes into.
A simplified example would be:
```
bucket = value % number_of_buckets
```

Suppose there are 10 buckets:

12 % 10 = 2
25 % 10 = 5
32 % 10 = 2
45 % 10 = 5

Conceptually:

Bucket 0 →
Bucket 1 →
Bucket 2 → 12, 32
Bucket 3 →
Bucket 4 →
Bucket 5 → 25, 45
...

The real C++ implementation decides the actual hash and bucket mapping; % 10 is just an illustration.


2. WHAT IS A HASH FUNCTION?
A hash function converts a key into a hash value.

3. WHY IS SEARCH O(1) AVERAGE LOOKUP?

Suppose we want:

s.find(25);

With a normal array/vector, we might have to check many elements:

12 → 32 → 100 → 45 → 25

Potentially O(n).
But hashing calculates approximately where 25 should be stored:

25
 ↓
hash
 ↓
Bucket 5

Then it searches only the relevant bucket.
That's why average lookup is:
O(1)

The same applies to:

insert()
find()
erase()

on average.

4. COLLISION
This is the important concept.
Suppose our simplified hash calculation is:

value % 10

Then:

12 % 10 = 2
32 % 10 = 2
42 % 10 = 2

All three values want the same bucket:

Bucket 2 → 12, 32, 42

This is called a hash collision.
A collision does not mean the values are considered equal. 
The container still stores them separately.


5. WHY CAN WORST CASE CAN BECOME O(n)?

Imagine a terrible situation where all values end up in the same bucket:

Bucket 0 →
Bucket 1 →
Bucket 2 → 10, 20, 30, 40, 50, 60, 70...
Bucket 3 →
...

Now searching for 70 may require examining many elements in that bucket.

So worst case:

find()   → O(n)
insert() → O(n)
erase()  → O(n)

But with a good hash distribution, elements are spread across buckets, giving approximately:
O(1) average'

6. Load factor

The load factor tells us roughly how full the hash table is:

load factor = number of elements / number of buckets

For example:

100 elements
200 buckets

load factor = 100 / 200
            = 0.5

C++ lets you inspect it:

unordered_set<int> s;

cout << s.bucket_count();
cout << s.load_factor();
cout << s.max_load_factor();

You usually don't need these for normal DSA problems, but knowing why they exist helps understand hashing.

7. REHASHING

As more elements are inserted, buckets become crowded.

The container can increase its number of buckets and redistribute the elements.

Conceptually:
```
Before:

5 buckets
100 elements
→ crowded

After rehash:

more buckets
100 elements
→ better distributed
```

This operation is called rehashing.
You normally don't manage this manually.

*/


#include <iostream>
#include <unordered_set>
using namespace std;

int main(){
    unordered_set<int> us = {10, 20, 40, 90};

    // traversal order is unspecified
    for(auto x : us){
        cout << x << " ";
    }

    cout << endl;

    // s.size()
    cout << us.size() << endl;

    // s.empty()
    if(us.empty()){
        cout << "Empty" << endl;
    }else{
        cout << "Not Empty" << endl; 
    }

    // s.erase()
    if (us.find(20) != us.end()) {
        us.erase(20);
    }


    for(auto x : us){
        cout << x << " ";
    }

    return 0;
}