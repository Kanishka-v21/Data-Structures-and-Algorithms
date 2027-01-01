#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n, 1);
        vector<int> count(n, 1);

        int maxi = 1;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {

                if(nums[j] < nums[i]) {
                    if(dp[j] + 1 > dp[i]) {
                        dp[i] = dp[j] + 1;
                        count[i] = count[j];
                    }

                    else if(dp[j] + 1 == dp[i]) {
                        count[i] += count[j];
                    }
                }
            }
            maxi = max(maxi, dp[i]);
        }
        int ans = 0;

        for(int i = 0; i < n; i++) {
            if(dp[i] == maxi) {
                ans += count[i];
            }
        }
        return ans;      
    }
};
int main(){ 
    
    Solution sol;
    vector<int> nums = {1, 3, 5, 4, 7};
    int numberOfLIS = sol.findNumberOfLIS(nums);
    cout << "Number of Longest Increasing Subsequences: " << numberOfLIS << endl;
    return 0;
}