#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        unordered_map<int,int> f,f1;
        for(int i=0;i<n;i++) {
            cin>>a[i];
            f[a[i]]++;
        }
        vector<int> res;
        for(auto &i:f){
           res.push_back(i.second); 
        }
     int ans=0;
        // for(int i:res) cout<<i<<" ";
        // cout<<endl;
        sort(res.begin(),res.end());
        int mx=INT_MIN;
        for(int i:res){
            f1[i]++;
            if(mx<f1[i]){
                mx=max(mx,f1[i]);
                ans=i;
            }
        }
        cout<<ans<<endl;
    }

}
