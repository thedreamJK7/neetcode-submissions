class Solution {
public:
    bool isPalindrome(string s) {
        string n;
        for (auto it: s) {
            if (isalnum(it)) {
                n += toupper(it);
            }
        }
        int l = 0;
        int r = n.size() - 1;        
        while (r > l) {
            if (n[r] != n[l]) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
