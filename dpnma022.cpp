#include <bits/stdc++.h>
using namespace std;
int fact(int n){
    if(n==1 || n==0) return n;
    else return n*fact(n-1);
}
int main() {
    string s;
    cin>>s;
    int cnt=0;
    for(char i:s){
        if(i!='A' && i!='E' && i!='O' && i!='I' && i!='U'){
            cnt++;
        }
    }
    cout<<fact(cnt);

}
