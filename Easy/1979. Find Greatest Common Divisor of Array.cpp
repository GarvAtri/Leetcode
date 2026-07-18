/*
  1979. Find Greatest Common Divisor of Array
  Given an integer array nums, return the greatest common divisor of the smallest number and largest number in nums.
  The greatest common divisor of two numbers is the largest positive integer that evenly divides both numbers.

  Example:
  Input: nums = [2,5,6,9,10]
  Output: 2
  Explanation:
  The smallest number in nums is 2.
  The largest number in nums is 10.
  The greatest common divisor of 2 and 10 is 2.
*/

// Solution
#include <algorithm>
class Solution {
public:
    int findGCD(vector<int>& nums) {
        int max = *std::max_element(nums.begin(), nums.end());
        int min = *std::min_element(nums.begin(), nums.end());
        int gcd = 1;
        for (int i = 2; i <= min; i++) {
            if ((max % i == 0) && (min % i == 0)) {
                if (i > gcd) {
                    gcd = i;
                }
            }
        }
        return gcd;
    }
};
