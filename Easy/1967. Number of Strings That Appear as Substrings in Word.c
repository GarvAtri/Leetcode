<<<<<<< HEAD
/*1967. Number of Strings That Appear as Substrings in Word

=======
/* 1967. Number of Strings That Appear as Substrings in Word
>>>>>>> e62816292a486de6e1536f26846efac5f52be969
Given an array of strings patterns and a string word, return the number of strings in patterns that exist as a substring in word.
A substring is a contiguous sequence of characters within a string.

Example 1:
<<<<<<< HEAD

=======
>>>>>>> e62816292a486de6e1536f26846efac5f52be969
Input: patterns = ["a","abc","bc","d"], word = "abc"
Output: 3
Explanation:
- "a" appears as a substring in "abc".
- "abc" appears as a substring in "abc".
- "bc" appears as a substring in "abc".
- "d" does not appear as a substring in "abc".
3 of the strings in patterns appear as a substring in word.
<<<<<<< HEAD
 */

=======
*/

// Solution
#include <string.h>
bool match(char*, char*);
int numOfStrings(char** patterns, int patternsSize, char* word) {
    if (patternsSize == 0) return 0;
    if (word == NULL) return 0;
    if (patterns == NULL) return 0;
    int count = 0;
    for (int pattern = 0; pattern < patternsSize; pattern++) {
        if (match(patterns[pattern], word)) {
            count++;
        }
    }
    return count;
}

bool match(char* pattern, char* word) {
    if (pattern == NULL) return false;
    bool found = false;
    int wordLen = strlen(word);
    int patternLen = strlen(pattern);
    for (int charac = 0; charac < wordLen; charac++) {
        if (word[charac] == pattern[0]) {
            for (int each = 0; each < patternLen; each++) {
                if (pattern[each] != word[charac + each]) {
                    break;
                }
                if (each == (patternLen - 1)) {
                    return true;
                }
            }
        }
    }
    return false;
}
>>>>>>> e62816292a486de6e1536f26846efac5f52be969
