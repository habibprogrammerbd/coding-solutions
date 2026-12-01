class Solution {
public:
    long long __lcm(long long a, long long b)
    {
        return (a / std::__gcd(a, b)) * b;
    }

    long long __count__ugly(long long a,long long b, long long c, long long midValue)
    {
        long long count1 = (midValue/a) + (midValue /b) + (midValue /c);
        long long count2 = (midValue / __lcm(a,b)) + (midValue / __lcm(a,c)) + (midValue / __lcm(b,c));
        long long x =  __lcm(a,b);
        long long count3 = midValue / __lcm(x,c);

        return (count1 - count2) + count3;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        
        long long left = 1, right = 2e9;
        int ans = 0;
        
        while(left <= right)
        {
            long long mid = left + (right - left) /2;

            if(__count__ugly(a , b, c, mid) >= n) 
            {
                right = mid -1;
                ans = mid;
            }
            else left = mid +1;
        }

        return ans;
    }
};