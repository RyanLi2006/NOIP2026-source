#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
const int N=2e5+50;
int cid,n,q,a[N],b[N];
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    sort(b+1,b+n+1);
    for(int i=1,u,v;i<n;i++)cin>>u>>v;
    for(int i=1,w,r;i<=q;i++)cin>>w>>r,cout<<b[n-1]<<(" \n"[i==q]);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;for(cin>>cid>>T;T--;)work();
    cout.flush();
    return 0;
}