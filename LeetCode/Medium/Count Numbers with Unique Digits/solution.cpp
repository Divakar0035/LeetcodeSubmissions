
class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        int size = pow(10, n);
        int count = 0;

        for(int i = 0; i < size; i++) {
            int num = i;
            bool duplicate = false;
            bool seen[10] = {false};

            while(num > 0) {
                int digit = num % 10;

                if(seen[digit]) {
                    duplicate = true;
                    break;
                }

                seen[digit] = true;
                num /= 10;
            }

            if(!duplicate) {
                count++;
            }
        }

        return count;
    }
};
