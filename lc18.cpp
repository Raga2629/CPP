class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        int n=nums.size();
        for(int first=0;first<n-3;first++){
            if(first>0 && nums[first]==nums[first-1]) continue;
            for(int second=first+1;second<n-2;second++){
                if(second>first+1 && nums[second]==nums[second-1]) continue;
                long long left=second+1,right=n-1;
                while(left<right){
                   long long sum=0LL + nums[left]+nums[right]+nums[first]+nums[second];
                    if(sum==target){
                        ans.push_back({nums[left],nums[right],nums[first],nums[second]});
                        while(left<right && nums[left]==nums[left+1]) left++;
                        while(left<right && nums[right]==nums[right-1]) right--;
                        left++;
                        right--;
                    }else if(sum<target) left++;
                    else right--;
                }
            }
          
        }  return ans;
    }
};