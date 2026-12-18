class Solution {
public:
    int mySqrt(int x) {
        long long s=2;
        if (x < 2) return x;
        while(s*s <=x){
            s++;
        }
        return s - 1; 
    }
};