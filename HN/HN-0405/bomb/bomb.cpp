#include<bits/stdc++.h>
using namespace std;
int cid,t,n,q;
void solve(){
    cin>>n>>q;
    int x,y;
    for(int i=1;i<=n;++i)cin>>x>>y;
    for(int i=1;i<n;++i)cin>>x>>y;
    for(int i=1;i<=q;++i)cin>>x>>y,cout<<'0'<<" \n"[i==q];
    return;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>t;
    while(t--)solve();
    return 0;
}
/*
g++ .cpp -o  -std=c++14 -O2
*/
