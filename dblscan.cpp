#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n,x;
	    cin>>n>>x;
	    vector<int> a(n);
	    unordered_map<int,int> f;
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	        f[a[i]]++;
	    }
	    int s=std::accumulate(a.begin(), a.end(), 0);
	    if(f[x-s]==1){
	        cout<<"YES\n";
	    }else cout<<"NO\n";
	}

}
