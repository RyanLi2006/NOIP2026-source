#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,q;
ll a[200005],b[200005],w,r;
vector<int> G[200005];
ll fpre[200005],bpre[200005];
void solve1(){
    ll last=0;
    for(int i=1;i<=n;i++){
        fpre[i]=fpre[i-1]+min(a[i]+last,b[i]);
        last=min(a[i]+last,b[i]);
    }
    last=0;
    for(int i=n;i>=1;i--){
        bpre[i]=bpre[i+1]+min(a[i]+last,b[i]);
        last=min(a[i]+last,b[i]);
    }
    ll res=1e18;
    for(int i=1;i+w-1<=n;i++){
        res=min(res,fpre[i-1]+bpre[i+w]);
    }
    cout<<res<<" ";
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            G[i].clear();
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        for(int i=1;i<=q;i++){
            cin>>w>>r;
            if(c==15||c==16) solve1();
        }
        cout<<"\n";
    }
    return 0;
}