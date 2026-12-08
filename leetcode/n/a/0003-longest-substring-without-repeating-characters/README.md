# Longest Substring Without Repeating Characters

![Difficulty](https://img.shields.io/badge/Difficulty-N/A-red)

## Problem

Given a string `s`, find the length of the  **longest**   **substring**  without duplicate characters.

 

Original
C++
 **Example 1:** 

```
Input:string s = "abcabcbb";Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.

```

 **Example 2:** 

```
Input:string s = "bbbbb";Output: 1
Explanation: The answer is "b", with the length of 1.

```

 **Example 3:** 

```
Input:string s = "pwwkew";Output: 3
Explanation: The answer is "wke", with the length of 3.
Notice that the answer must be a substring, "pwke" is a subsequence and not a substring.

```

 

 **Constraints:** 

- 0 <= s.length <= 105
- s consists of English letters, digits, symbols and spaces.

## Solution

**Language:** C++  
**Runtime:** 64 ms (beats 46.70%)  
**Memory:** 19.1 MB (beats 66.11%)  
**Submitted:** 2026-12-08T16:10:38.022Z  

```cpp
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // int n=s.length();
        unordered_map<char,int>m;
        int i=0;
        int ans=0;
        for(int j=0;j<s.size();j++)
        {
            m[s[j]]++;
            while(m[s[j]]>1)
            {
                m[s[i]]--;;
                i++;
            }
            ans=max(ans,j-i+1);
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-substring-without-repeating-characters/)