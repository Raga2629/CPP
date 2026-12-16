#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int> a(n);
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    int cnt=0;
	  vector<bool> v(100,false);
	    for(int i=0;i<n;i++){
	        for(int j=i+1;j<n;j++){
	            
	            if(!v[a[i]] &&a[j]==a[i] && a[j]!=a[j-1]){
	                cnt++;
	            }
	        }
	        v[a[i]]=true;
	    }
	    cout<<cnt<<endl;
	}

}
