#include <iostream>
#include <vector>
#include <climits>
#include <cmath>
using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> pre(n);
        vector<long long> suff(n);

        pre[0] = nums[0];
        
        // calculating the prefix sum leads to the average of the left part of any index i
        for(int i = 1; i < n; i++){
            pre[i] = pre[i-1] + nums[i];
        }

        suff[n-1] = nums[n-1];
        // calculating the suffix sum leads to the average of the right part of any index i
        for(int i = n-2; i >= 0; i--){
            suff[i] = suff[i+1] + nums[i];
        }

        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++){

            long long leftAvg = pre[i] / (i+1);
            long long rightAvg = 0;     
            // if the right index == n-1, then there are no right elements, so the average of teh right part would be zero

            if(i != n-1){
                rightAvg = suff[i+1] / (n-i-1);
            }

            long long res = abs(leftAvg - rightAvg);

            if(res < mini){
                mini = res;
                ans = i;
            }
        }

        return ans;
    }
};
int main(){
    Solution s;
    vector<int> nums = {2, 5, 3, 9, 5, 3};
    cout << s.minimumAverageDifference(nums) << endl;
}