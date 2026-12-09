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
	    vector<bool> vis(n,false);
	    int cnt=0;
	    sort(a.begin(),a.end());
	    for(int i=1;i<n;i++){
	        if(a[0]*2>a[i]){
	            cnt+=a[i];
	            vis[i]=true;
	        }
	    }
	    int c=0;
	    for(int i=1;i<n;i++){
	        if(!vis[i]) c++;
	    }
	    cnt+=a[0]*c*2+a[0];;
	    cout<<cnt<<endl;
	    
	    
	}

}
