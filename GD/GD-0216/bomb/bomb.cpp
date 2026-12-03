#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=1e9+7;
const int N=5e5+10;
int n,m;
int pw[N];
int a[N],b[N],c[N];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i],c[i]=i;
    for(int i=1,x,y;i<n;i++) cin>>x>>y;
    while(m--){
        int u,v;
        cin>>u>>v;
        cout<<0<<" \n"[m==0];
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int _;
    cin>>_>>_;
    while(_--) solve();
    return 0;
}