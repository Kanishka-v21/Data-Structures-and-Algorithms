#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sumMax = 0, sumMin = 0;
        vector<int> left(n), right(n);
        stack<int> st;

        // Sum of maximums of all subarrays
        for (int i = 0; i < n; i++) {

            while (!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            right[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }

        for (int i = 0; i < n; i++) {
            sumMax += 1LL * nums[i] * left[i] * right[i];
        }

        while (!st.empty()) st.pop();

        // Sum of minimums of all subarrays
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            right[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }
        for (int i = 0; i < n; i++) {

            sumMin += 1LL * nums[i] * left[i] * right[i];

        }
        return sumMax - sumMin;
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
    cout << sol.subArrayRanges(nums) << endl;
    return 0;
}
