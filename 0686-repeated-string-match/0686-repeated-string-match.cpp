class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        string t = a;
        int count = 1;

        while (t.size() < b.size()) {  
            t += a;
            count++;
        }

        if (t.find(b) != string::npos) return count;

        t += a;                        
        if (t.find(b) != string::npos) return count + 1;

        return -1;
    }
};