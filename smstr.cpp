#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    string ans="";
	    int cnt=0;
	    for(int i=0;i<n-1;i++){
	        if(s[i]>s[i+1]&&cnt!=1){
	            cnt++;
	            continue;
	        }else{
	            ans+=s[i];
	        }
	    }
	    if(ans.size()<n-1)
	        ans+=s[n-1];
	    cout<<ans<<endl;
	}

}
