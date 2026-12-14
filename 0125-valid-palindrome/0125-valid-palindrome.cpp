class Solution {
public:
    bool isPalindrome(string s) {
        string t;
        for (char c : s) {
            if (isalnum(c)) {
                t += tolower(c);
            }
        }
        string r(t.rbegin(), t.rend());
        return t == r;
    }
};