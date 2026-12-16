class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n<=2) return n;
        vector<int> prefix(n,1);
        vector<int> suffix(n,1);
        for(int i = 1 ; i < n ; i++){
            if(nums[i]>=nums[i-1]){
                prefix[i] = prefix[i-1]+1;
            }
        }
        for(int i = n-2 ; i >= 0 ; i--){
            if(nums[i]<=nums[i+1]){
                suffix[i] = suffix[i+1]+1;
            }
        }
        int ans = 1+max(suffix[1],prefix[n-2]);
        for(int i = 1 ; i < n-1 ; i++){
            int curr = 1 + max(prefix[i-1],suffix[i+1]);
            if(nums[i-1]<=nums[i+1]){
                curr = prefix[i-1] + 1 + suffix[i+1];
            }
            ans = max(ans,curr);
        }
        return ans;
    }
};