class Solution {
public:
    bool canMakeSubsequence(string s, string t) {   // rename to match LeetCode's starter code
        int n = s.size(), m = t.size();
        if (n > m) return false;

        vector<int> pre(n + 1, m + 1);   // pre[i]: chars of t used to match s[0..i-1]; m+1 = impossible
        vector<int> suf(n + 1, -1);      // suf[i]: latest start in t for s[i..];       -1  = impossible

        pre[0] = 0;
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) break;
            j++;
            pre[i + 1] = j;
        }

        suf[n] = m;
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suf[i] = j;
            j--;
        }

        for (int i = 0; i < n; i++) {
            if (pre[i] < suf[i + 1]) return true;
        }
        return false;
    }
};