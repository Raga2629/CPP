#include <bits/stdc++.h>
using namespace std;

int main() {
	int x,p,m;
	cin>>x>>p>>m;
	int cost=0;
	if(x>=5)
	    cost= (x-1)*p;
	else{
	    cost=x*p;
	}
	if(cost<=m){
	    cout<<"YES\n";
	}else{
	    cout<<"NO\n";
	}

}
