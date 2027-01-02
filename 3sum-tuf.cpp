class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> ans;
        int n=nums.size();
        sort(nums.begin(),nums.end());
      
        for(int i=0;i<n-2;i++){
           int sum=0,left=i+1,right=n-1;
    
           while(left<right){
            sum=nums[i]+nums[left]+nums[right];
            if(sum==0){
                ans.insert({nums[i],nums[left],nums[right]});
                while(left<right && nums[left]==nums[left+1]) left++;
                while(left<right && nums[right]==nums[right-1]) right--;
                left++;
                right--;
            }else if(sum<0) left++;
            else right--;
           }
            
        }
       vector<vector<int>>a(ans.begin(),ans.end());
        return a;
    }
};