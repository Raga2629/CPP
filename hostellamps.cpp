#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s="";
	    for(int i=0;i<n;i++){
	        s+='0';
	    }
	  
	    int cnt=0;
	    for(int i=1;i<=n;i++){
	        int x=i;
	            for(int j=x;j<=n;j+=x){
	                if(s[j-1]=='1')
	                    s[j-1]='0';
	               else s[j-1]='1';
	            }
	        if(s[x-1]=='1' && x+1<=n){
	            s[x]=(s[x]=='1')?'0':'1';
	        }
	       
	    }
	    for(int i:s){
	        if(i=='1') cnt++;
	    }
	    cout<<cnt<<endl;
	}

}
