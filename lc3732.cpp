class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int p=1,n=nums.size();
        vector<long long> temp;
        for(int i=0;i<n;i++){
            temp.push_back(abs(nums[i]));
        }
        sort(temp.begin(),temp.end());
        // for(int i:temp) cout<<i<<endl;
         
        long long ans=temp[n-1]*temp[n-2]*100000;
        return ans;
    }
};