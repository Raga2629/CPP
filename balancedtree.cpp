#include <bits/stdc++.h>
using namespace std;
struct Node{
    int val;
    Node *left,*right;
    Node(int v){
        val=v;
        left=nullptr;
        right=nullptr;
    }
};
void insert(Node*& root, int val){
    if(root==nullptr) {
        root=new Node(val);
        return;
    }
    if(val<root->val) insert(root->left,val);
    else insert(root->right,val);
}
int balTree(Node* root,bool &ok){
    if(root==nullptr) return 0;
    int l=balTree(root->left,ok);
    int r=balTree(root->right,ok);
    if(abs(l-r)>1) ok=false;
    return 1+max(l,r);
}
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        Node* root=nullptr;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
           insert(root,x);
        }
        bool ok=true;
        balTree(root,ok);
        if(!ok) cout<<"No\n";
        else cout<<"Yes\n";

    }
    return 0;
}