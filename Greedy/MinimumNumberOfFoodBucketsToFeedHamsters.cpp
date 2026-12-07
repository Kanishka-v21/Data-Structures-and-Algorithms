#include <iostream>
using namespace std;
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;

        for(int i = 0; i < n; i++){
            // If current character already has food bucket we skip it
            if(hamsters[i] == 'B'){
                continue;
            }
            // if cuurent index is empty we skip it
            if(hamsters[i] == '.'){
                continue;
            }
            // If current character is 'H' and previous character is 'B' we skip it
            if (i > 0 && hamsters[i-1] == 'B'){
                continue;
            }
            // greedy approach to place food bucket at the right of teh hamsters to get minimum number of buckets
            if(i + 1 < n && hamsters[i+1] == '.'){
                hamsters[i+1] = 'B';
                ans++;
            }
            // else we will place it on the left if not possible on right
            else if(i > 0 && hamsters[i-1] == '.'){
                hamsters[i-1] = 'B';
                ans++;
            }
            else{
                return -1;
            }
        }
        return ans;
    }
};
int main(){
    Solution s;
    cout << s.minimumBuckets("H..H") << endl; 
    cout << s.minimumBuckets(".H.H.") << endl; 
    cout << s.minimumBuckets(".HHH.") << endl; 
    return 0;
}