/* 744. Find Smallest Letter Greater Than Target
You are given an array of characters letters that is sorted in non-decreasing order, and a character target. There are at least two different characters in letters.
Return the smallest character in letters that is lexicographically greater than target. If such a character does not exist, return the first character in letters.

Example 1:

Input: letters = ["c","f","j"], target = "a"
Output: "c"
Explanation: The smallest character that is lexicographically greater than 'a' in letters is 'c'.
*/

// Solution
char nextGreatestLetter(char* letters, int lettersSize, char target) {
    int difference = 27;
    for (int i = 0; i < lettersSize; i++) {
        if ((letters[i] - target) > 0 && (letters[i] - target) < difference) {
            difference = letters[i] - target;
        }
    }
    if (difference != 27) {
        return target + difference;
    }
    return letters[0];
}
