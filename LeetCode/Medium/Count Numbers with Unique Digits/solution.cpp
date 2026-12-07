class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        
        if(n == 0) return 1;
        int curr = 9;
        int ans = 10;
        for(int i = 2; i <= min(n,10); i++) {
            curr = curr * (11 - i);
            ans += curr;
            
        }
        
        return ans;
    }
};