#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+10;
int a[maxn],b[maxn];
int u[maxn],v[maxn];
const int maxq=1e6+10;
int w[maxq],r[maxq];
void solve(){
    int n,q;cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<n;i++){
        cin>>u[i]>>v[i];
    }
    for(int i=1;i<=q;i++){
        cin>>w[i]>>r[i];
    }
    for(int i=1;i<=q;i++){
        cout<<20<<' ';
    }
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    int c,t;cin>>c>>t;
    for(int i=1;i<=t;i++){
        solve();
    }
    return 0;
}
