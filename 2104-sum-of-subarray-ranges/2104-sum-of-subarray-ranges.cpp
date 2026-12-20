class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        for(int i=0;i<n;i++){
        int small=nums[i];
        int larg=nums[i];
        for(int j=i;j<n;j++){
            small=min(small,nums[j]);
            larg=max(larg,nums[j]);
            ans+=larg-small;
        }
        
        } return ans;
        
    }
};