#include <bits/stdc++.h>
using namespace std;

int main() {
	long long t;
	cin>>t;
	while(t--){
	    long long n;
	    cin>>n;
	    vector<long long> a(n),b(n);
	    for(int i=0;i<n;i++) cin>>a[i];
	    for(int i=0;i<n;i++) cin>>b[i];
	    int mx=0,mx1=0,cnt=0,cnt1=0;
	    for(int i=0;i<n;i++){
	        if(a[i]>0 && a[i]<=1e9){
	            cnt++;
	        }else{
	            mx=max(mx,cnt);
	            cnt=0;
	        }
	        
	        if(b[i]>0 && b[i]<=1e9){
	            cnt1++;
	        }else{
	            mx1=max(mx1,cnt1);
	            cnt1=0;
	        }
	        
	    }
	    mx=max(mx,cnt);
	    mx1=max(mx1,cnt1);
	    if(mx>mx1){
	        cout<<"TARA\n";
	    }else if(mx<mx1){
	        cout<<"NEEL\n";
	    }else cout<<"DRAW\n";
	}

}
