#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+7;
int n,q,a[maxn],b[maxn],bb[maxn];
vector<int>e[maxn];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i]; 
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    for(int i=1;i<=n;i++){
        int t1=1e9+7,t2=1e9+7;
        for(int j:e[i]){
            if(t1>a[j]) t2=t1,t1=a[j];
            else if(t2>a[j]) t2=a[j];
        }
        if(t2!=1e9+7) b[i]=min(b[i],a[i]+t1+t2);
        else b[i]=min(b[i],a[i]+t1);
    }
    sort(b+1,b+n+1);
    for(int i=1;i<=n;i++) bb[i]=max(bb[i-1],b[i]);
    for(int i=1;i<=q;i++){
        int w,r;
        cin>>w>>r;
        if(w>=n) cout<<"0 ";
        else{
            if(w==0) cout<<bb[n-1]<<' ';
            else cout<<bb[n-w]<<' ';
        }
    }
    cout<<'\n';
    for(int i=1;i<=n;i++) e[i].clear();
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
// 退役一周年 🎂🎂🎂