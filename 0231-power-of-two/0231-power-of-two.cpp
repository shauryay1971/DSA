class Solution {
public:
    bool check(int n,long long k){

        if(k==n){
            return true;

        }else if(k>n){
            return false;

        }
       return check(n,2*k);

    }

    bool isPowerOfTwo(int n) {

            return check(n,1);

        
    }
};