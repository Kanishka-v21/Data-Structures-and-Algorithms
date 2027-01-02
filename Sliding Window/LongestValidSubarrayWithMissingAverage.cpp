#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for(int left = 0; left < n; left++){
            long long sum = 0;
            unordered_map<int, int> freq;
            for(int right = left; right < n; right++){
                sum += nums[right];
                freq[nums[right]]++;
                
                if(sum % (right - left + 1) == 0){
                    long long avg = sum / (right -left + 1);
                    if(freq.find(avg) == freq.end()){
                        ans = max(ans, right - left + 1);
                    }
                }
            }
        }
        return ans;
    }
};
int main(){
    Solution sol;
    vector<int> nums = {1, 2, 3, 4, 5};
    int result = sol.longestValidSubarray(nums);
    cout << "Length of the longest valid subarray: " << result << endl;
    return 0;
}