class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int ans=0;
        bool res=false;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int x=nums[i],rev=0;
            int cnt=0;
            while(x>0){
                cnt++;
                int d=x%10;
                if((cnt==1 && d==0)){
                    x/=10;
                    continue;
                }
                else if(cnt==1 && d==0 && (x%10)%10==0){
                    x/=10;
                    x/=10;
                    continue;                   
                }
                rev=rev*10+d;
                x/=10;
            }
            if(find(nums.begin(),nums.end(),rev)==nums.end()){
                ans=nums[i];
                res=true;
                break;
            }
        }
        if(res)
        return ans;
        else return -1;
    }
};