class Solution {
public:
    string removeDuplicateLetters(string s) {
        int last[26] = {0};
        bool inStack[26] = {false};
        string st;

        for (int i = 0; i < (int)s.size(); i++)
            last[s[i] - 'a'] = i;

        for (int i = 0; i < (int)s.size(); i++) {
            int c = s[i] - 'a';
            if (inStack[c]) continue;

            while (!st.empty() && st.back() > s[i] && last[st.back() - 'a'] > i) {
                inStack[st.back() - 'a'] = false;
                st.pop_back();
            }

            st.push_back(s[i]);
            inStack[c] = true;
        }
        return st;
    }
};