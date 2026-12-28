#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin>>n;
	vector<long long> a(n);
	for(int i=0;i<n;i++) cin>>a[i];
	unordered_map<long long,vector<long long>> d;
	unordered_set<long long> vis;
	for(int i=0;i<n;i++){
	    d[a[i]].push_back(i+1);
	}
	long long sum=0;
	for(long long i:a){
	    if(!vis.count(i)){
	    long long mx=*std::max_element(d[i].begin(), d[i].end());
	    long long mn=*std::min_element(d[i].begin(), d[i].end());
	    sum+=abs(mx-mn);
	    vis.insert(i);
	    }
	}
	cout<<sum<<endl;
	

}
