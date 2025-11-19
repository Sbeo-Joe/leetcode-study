class Solution {
public:
    int dp[2501];
    int lengthOfLIS(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));

        int ret = 0;
        for(int i = 0; i < nums.size(); i++){
            ret = max(ret, solve(nums, i));
        }

        return ret + 1;
    }
    int solve(vector<int>& num, int here){
        if(here == num.size()) return 0;
        int &ret = dp[here];
        if(ret != -1) return ret;
        ret = 0;
        for(int there = here + 1; there < num.size(); there++){
            if(num[there] > num[here]){
                // cout << here << " " << there << endl;
                ret = max(ret, solve(num, there) + 1);
            }
        }
        return ret;
    }
};