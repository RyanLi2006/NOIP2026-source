#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5,mod=998244353;
int c,T,n,q;
ll a[N],b[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    ll ans=0;
    for(int i=1;i<=n;i++){
        ans+=b[i];
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
    }
    for(int i=1;i<=q;i++){
        int w,r;
        cin>>w>>r;
        cout<<ans<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T --) solve();
    return 0;
}
/*
g++ main.cpp -o main
./main

*/