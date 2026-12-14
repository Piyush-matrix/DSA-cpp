class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<int>digsum(n);
        for(int i=0;i<n;i++){
            int num=nums[i];
            int sum=0;
            while(num!=0){
               sum+=num%10;
               num=num/10;
            }
            digsum[i]=sum;
        }
        unordered_map<int,int>mp;
         long long ans=0;
         int j=0;
            for(int i = d ; i < n ; i++){
            mp[digsum[j++]]++;
            ans += mp[digsum[i]];
        }
        return ans;
        
    }
};