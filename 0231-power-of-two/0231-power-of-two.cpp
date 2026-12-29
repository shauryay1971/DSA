class Solution {
public:
    bool isPowerOfTwo(int n) {//
        return n > 0 && (n & (n - 1)) == 0;
    }//here dont think like these numbers n are converted into binary and then and operation occurs 
    //they are stored in binary in the memory itself 

    //every number which is a power of 2 id like 10,100,1000,10000
    //and every number one less than powe of 2 is like 1,11,111,1111
    //so and operation will always give 0
};