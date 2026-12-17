class Solution {
public:
    int find(int i , int j , string& s,string& p,vector<vector<int>>&dp){
        if(i<0 && j <0){return true;}

        if(i<0 && j>=0){return false;}

        if(i>=0 && j <0){
            for(int ii =0; ii<=i;ii++){
                if(p[ii] != '*'){return false;}
            }return true;
        }
        if(dp[i][j] != -1){return dp[i][j];}

        if(s[j] == p[i] || p[i] == '?'){
            return dp[i][j]= find(i-1,j-1,s,p,dp);
        }

        if(p[i] == '*'){
            return dp[i][j] = find(i-1,j,s,p,dp) | find(i,j-1,s,p,dp);
        }

        return dp[i][j] = false;
    }

    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return find (m-1,n-1,s,p,dp);
        
    }
};