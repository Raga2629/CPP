#include <iostream>
#include<vector>
#include<algorithm>
#include <bits/stdc++.h>
using namespace std;
 
int main() {
      int t;
      cin>>t;
      while(t--){
            int n;
            cin>>n;
            vector<int> a(n);
            for(int i=0;i<n;i++) cin>>a[i];
            vector<bool> v(1000000,false);
            int cnt=0;
            for(int i=0;i<n;i++){
                  for(int j=0;j<n;j++){
                        int x=a[i]+a[j];
                        if(find(a.begin(),a.end(),x)!=a.end() && !v[x]){
                              cnt++;
                              v[x]=true;
                        }
                  }
            }
            cout<<cnt<<endl;
      }
      
}