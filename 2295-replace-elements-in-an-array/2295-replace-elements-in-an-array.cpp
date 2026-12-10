class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int arr[1000001];
        for(int i=0;i<nums.size();i++){
            arr[nums[i]]=i;
        }
        for(auto it:operations){
            int i=arr[it[0]];
            nums[i]=it[1];
            arr[it[1]]=i ;// position of new value that is pointing in hash
        }
        return nums;
    }
};