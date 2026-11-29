class Solution {
public:
    int trailingZeroes(int n) {
      long long __trailingzeros = 0;
      while(n >= 5) {
        n = n/5;
        __trailingzeros+= n;
      }
       

        return __trailingzeros;
    }
};