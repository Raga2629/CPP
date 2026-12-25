class Solution {
public:
    long long continuousSubarrays(vector<int>& nums) {
        long long left=0,right=0,cnt=0,n=nums.size();
        map<int,int>freq;
        for(right=0;right<n;right++){
            freq[nums[right]]++;
            
            while(freq.rbegin()->first - freq.begin()->first >2){
                freq[nums[left]]--;
                if(freq[nums[left]]==0){
                    freq.erase(nums[left]);
                }
                left++;
            }
            cnt+=right-left+1;
        }
        return cnt;
    }
};