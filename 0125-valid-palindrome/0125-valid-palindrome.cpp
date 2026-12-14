class Solution {
public:
    bool isPalindrome(string s) {
        string t;
        for (char c : s)
            if (isalnum((unsigned char)c))
                t += tolower((unsigned char)c);

        string r(t.rbegin(), t.rend());
        return t == r;
    }
};