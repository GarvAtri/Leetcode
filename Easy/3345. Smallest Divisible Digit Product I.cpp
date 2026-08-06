/* 3345. Smallest Divisible Digit Product I
  You are given two integers n and t. Return the smallest number greater than or equal to n such that the product of its digits is divisible by t.
  Example 1:
    Input: n = 10, t = 2
    Output: 10
    Explanation:
      The digit product of 10 is 0, which is divisible by 2, making it the smallest number greater than or equal to 10 that satisfies the condition.
*/

// SOLUTION

class Solution {
public:
    int smallestNumber(int n, int t) {
        int base = 10;
        int prod = n < base?n%base : (n/base) * (n%base);
        while (prod%t != 0) {
            n++;
            prod = n < base?n%base : (n/base) * (n%base);
        }
        return n;
    }
};
