class Solution {
public:
    bool isPalindrome(string s) {
        // palindrome: string reads forwards and backwards the same
        // for string length n, s[0] = s[n-1], s[1] = s[n-2], etc. until i >= (n-1) - i
        // case insensitive

        string clean;
        for (char c : s) {
            if (isalnum(c)) clean += tolower(c);
        }

        int i = 0;
        int n = clean.size();

        while (i <= n-1-i) {
            char begin = clean.at(i);
            char end = clean.at(n-1-i);

            if (begin != end) return false;
            i++;
        }

        return true;
    }
};
