class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        
        // int pre=1,ans= nums[0];
        // int suf=1;
        // for(int i=0;i<n;i++){
        //     if(pre==0) pre=1;
        //     if(suf==0) suf=1;
        //   pre*=nums[i];
        //   suf*=nums[n-1-i];
        //   ans=max(ans,max(pre,suf));
        // }
        int mx=INT_MIN;
        for(int i=0;i<n;i++){
            int p=1;
            for(int j=i;j<n;j++){
                p*=nums[j];
                mx=max(mx,p);
            }
        }

        return mx;

    }
};