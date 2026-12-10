#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string a;
	    cin>>a;
	   bool ad=false;
	        if(a.find('1')==string::npos){
	            cout<<0<<endl;
	            continue;
	        }
	        for(int i=0;i<n-1;i++){
	            if(a[i]=='1' && a[i+1]=='1'){
	                ad=true;
	                break;
	            }
	        }
	       if(ad)
	        cout<<2<<endl;
	        else cout<<1<<endl;
	}

}
