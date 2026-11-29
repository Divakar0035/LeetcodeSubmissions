
class Solution {
public:
    int numSquares(int n) {

        int x = sqrt(n);

        if(x*x == n)
        {
            return 1;
        }

        int temp = n;

        while(temp % 4 == 0)
        {
            temp /= 4;
        }

        if(temp % 8 == 7)
        {
            return 4;
        }

        for(int i = 1; i*i <= n; i++)
        {
            int rem = n - i*i;

            int j = sqrt(rem);

            if(j*j == rem)
            {
                return 2;
            }
        }

        return 3;
    }
};
