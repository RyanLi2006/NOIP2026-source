#include<bits/stdc++.h>
#define int long long
#define ffor(i,a,b) for(int i=(a);i<=(b);i++)
#define fford(i,a,b) for(int i=(a);i>=(b);i--)
#define endl '\n'
#define pii pair<int,int>
#define inf 1e15
using namespace std;
constexpr int N=5000+5;

int c,t,n,q,a[N],b[N],w,r,pre[N],suf[N],premax[N],sufmax[N];

void solve(){
    cin>>n>>q;
    ffor(i,1,n) cin>>a[i]>>b[i];
    ffor(i,1,n-1) cin>>w>>r;
    ffor(i,1,n){
        pre[i]=min(pre[i-1]+a[i],b[i]);
        premax[i]=max(premax[i-1],pre[i]);
    }
    fford(i,n,1){
        suf[i]=min(suf[i+1]+a[i],b[i]);
        sufmax[i]=max(sufmax[i+1],suf[i]);
    }
    while(q--){
        cin>>w>>r;
        int ans=inf;
        ffor(i,1,n-w+1){
            ans=min(ans,max(premax[i-1],sufmax[i+w]));
        }
        cout<<ans;
        if(q) cout<<" ";
    }
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
