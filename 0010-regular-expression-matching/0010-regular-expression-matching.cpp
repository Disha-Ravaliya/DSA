
class Solution {
public:

    int find(int i, int j, string& s, string& p,
             vector<vector<int>>& dp) {

        if(i < 0 && j < 0) return true;

        if(i < 0) return false;

        if(j < 0) {
            if(i >= 1 && p[i] == '*')
                return find(i-2, j, s, p, dp);

            return false;
        }

        if(dp[i][j] != -1) return dp[i][j];

        if(p[i] == '*' && i > 0) {

            bool match = (p[i-1] == s[j] || p[i-1] == '.');

            return dp[i][j] =
                find(i-2, j, s, p, dp) ||
                (match && find(i, j-1, s, p, dp));
        }

        if(s[j] == p[i] || p[i] == '.') {
            return dp[i][j] =
                find(i-1, j-1, s, p, dp);
        }

        return dp[i][j] = false;
    }

    bool isMatch(string s, string p) {

        int n = s.size();
        int m = p.size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        return find(m-1, n-1, s, p, dp);
    }
};
