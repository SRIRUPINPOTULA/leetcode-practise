// 2507. Smallest Value After Replacing With Sum of Prime Factors
// https://leetcode.com/problems/smallest-value-after-replacing-with-sum-of-prime-factors/
// Difficulty: Medium
// Topics: Math, Simulation, Number Theory
//
// You are given a positive integer n.
// Continuously replace n with the sum of its prime factors.
//   - Note that if a prime factor divides n multiple times, it should be included
//     in the sum as many times as it divides n.
//
// Return the smallest value n will take on.

class Solution {
public:
     int help(int a) {
        int sum = 0;
        
        for (int i = 2; i * i <= a; i++) 
        {
            while (a % i == 0) 
            {
                sum += i;
                a /= i;
            }
        }

        if (a > 1) 
            sum += a;
        return sum;
    }

    int smallestValue(int n) {
        int res = 1;
        int prev = n;
        while(true)
        {
            prev = n;
            n = help(n);   
            if(prev == n)
                break;
        }
        return n;
    }
};