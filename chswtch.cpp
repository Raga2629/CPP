#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
	    long long n,m;
	    cin>>n>>m;
	    vector<long long> a(n),b(m);
	    vector<long long> complete;
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	        complete.push_back(a[i]);
	    }
	    for(int i=0;i<m;i++){
	        cin>>b[i];
	        complete.push_back(b[i]);
	    }
	    vector<bool> status;
	    long long cnt=0;
	    sort(complete.begin(),complete.end());
	    for(int i:complete){
	        if(std::binary_search(a.begin(), a.end(), i)) {
	            status.push_back(true);
	        }else{
	            status.push_back(false);
	        }
	    }
	    if(b[0]<a[0]) cnt++;
	    for(int i=0;i<(m+n-1);i++){
	        if(status[i]!=status[i+1]){
	            cnt++;
	        }
	    }
	    cout<<cnt<<endl;
	}

}
