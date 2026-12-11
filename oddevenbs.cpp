#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int cnt0=0,cnt1=0;
	    vector<int> a(n);
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	        if(a[i]==0){
	            cnt0++;
	        }
	    }
	    if(cnt0%2==0){
	        cout<<"YES\n";
	    }else cout<<"NO\n";
	    
	}

}
