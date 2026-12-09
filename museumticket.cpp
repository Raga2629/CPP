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
	    int cnt=a[0];
	    int x=a[0];
	    for(int i=1;i<n;i++){
	        if(x<=a[i]){
	            cnt+=x;
	        }
	        else{
	            x=a[i];
	            cnt+=x;
	        }
	    }
	    cout<<cnt<<endl;
	}

}
