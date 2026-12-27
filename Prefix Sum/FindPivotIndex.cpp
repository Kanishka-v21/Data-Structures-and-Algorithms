#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();

        vector<int> pre(n, 0);
        vector<int> suff(n, 0);

        pre[0] = nums[0];
        for(int i = 1; i < nums.size(); i++){
            pre[i] = pre[i-1] + nums[i];
        }

        suff[n - 1] = nums[n - 1];
        for(int i = n - 2; i >= 0; i--){
            suff[i] = suff[i+1] + nums[i];
        }

        for(int i = 0; i < n; i++){
            int left_sum = (i == 0) ? 0 : pre[i-1];
            int right_sum = (i == n-1) ? 0 : suff[i+1];

            if (left_sum == right_sum){
                return i;
            }
        }
        return -1;
    }
};
int main(){
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }
    Solution sol;
    cout << sol.pivotIndex(nums) << endl;
    return 0;
}