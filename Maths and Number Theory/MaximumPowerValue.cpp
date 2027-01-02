#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class Solution {
public:
    long long power(long long x, long long y){
        long long mod = 1000000007;
        long long ans = 1;
        while(y > 0){
            if(y % 2 == 1){
                ans = (ans * x) % mod;
            }
            x = (x * x) % mod;
            y = y / 2;
        }
        return ans;
    }
    int maximumPowerValue(int n) {
        if(n <= 1) return 1;
        int left = 0, right = n - 1;
        while(left < right){
            int mid = left +(right - left) / 2;
            long double a = (n - mid) * logl(mid);
            long double b = (n - mid - 1) * logl(mid + 1);

            if(a < b){
                left = mid + 1;
            }
            else{
                right = mid;
            }
        }
        return power(left, n - left);
    }
};
int main(){
    Solution sol;
    int n = 10;
    long long result = sol.maximumPowerValue(n);
    cout << "Maximum power value for n = " << n << " is: " << result << endl;
    return 0;
}