#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int solve(int i, vector<int>& d, vector<int>& c, vector<int>& dp){
        if(i >= d.size()){
            return 0;
        }
        if(dp[i] != -1) {
            return dp[i];
        }
        // lowerbound - It returns an iterator pointing to the first element that is greater than or equal to the target in a sorted array.
        int one = c[0] + solve(lower_bound(d.begin(), d.end(), d[i] + 1) - d.begin(), d, c, dp);
        int sev = c[1] + solve(lower_bound(d.begin(), d.end(), d[i] + 7) - d.begin(), d, c, dp);
        int thir = c[2] + solve(lower_bound(d.begin(), d.end(), d[i] + 30) - d.begin(), d, c, dp);
        
        return dp[i] = min({one, sev, thir});
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        vector<int> dp(n, -1);
        return solve(0, days, costs, dp);

    }
};
int main(){
    Solution s;
    vector<int> days = {1, 4, 6, 7, 8, 20};
    vector<int> costs = {2, 7, 15};
    cout << s.mincostTickets(days, costs) << endl;
    return 0;
}