class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        int l=0,r=1;
        int len=2,result=3;
        // here we exlore the as it is array possible max ans by replacing 1 element
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2]){
                len++;
            }
            else len=2;
            result=max(result,min(len+1,n));
        }
        // here we merge two subarray for max ans
        for(int i=1;i+1<n;i++){
            int d=nums[i+1]-nums[i-1];
            if(d&1)continue;
            int gap=d/2; //common diff
            if(nums[i]==nums[i-1]+gap)continue;

            int left=1; // checking len of left subarray which follow d
            for(int j=i-1;j>=1 && nums[j]-nums[j-1]==gap;j--)left++;

            int right=1; // same checking right
            for(int j=i+1;j+1<n && nums[j+1]-nums[j]==gap;j++)right++;

            result=max(result,1+right+left); // left+right +1 for replcing so make a large subraary
        } return result;
    }
};