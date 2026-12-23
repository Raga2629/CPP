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
	    int cnt=0;
	    if(s[0]=='1') cnt=1;
	    for(int i=1;i<n;i++){
	        if(s[i]=='1' && s[i-1]=='1') cnt+=2;
	        else if(s[i]=='1' && s[i-1]=='0') cnt+=1;
	    }
	    cout<<cnt<<endl;
	}

}
