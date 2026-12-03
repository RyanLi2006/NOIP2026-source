#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define m_p make_pair
#define fr first
#define sc second
#define lowbit(x) (x&(-x))
#define P pair<int,int>
typedef long long ll;
int vis[2000005];
ll ans[2000005];
int n,p;
int a[12];
int go(int msk,int x,int l,int r){
    for(int i=0;i<n;i++){
        a[i]=msk%(n+1);
        msk/=(n+1);
    }
    for(int i=l;i<=r;i++) a[i]=x;
    int nmsk=0;
    for(int i=n-1;i>=0;i--) nmsk=nmsk*(n+1)+a[i];
    return nmsk;
}
void dfs(int msk){
    //cout<<msk<<endl;
    vis[msk]=1;
    for(int x=0;x<n;x++) for(int l=x;l>=0;l--) for(int r=x;r<n;r++){
        int nmsk=go(msk,x+1,l,r);
        if(!vis[nmsk]) dfs(nmsk);
    }
}
int o[10];
ll pw[1000];
const int mod=1e9+7;
void solve(){
    cin>>n>>p;
    for(int i=0;i<n;i++) cin>>o[i];
    int all=1;
    for(int i=0;i<n;i++) all*=(n+1);
    for(int i=0;i<all;i++) vis[i]=ans[i]=0;
    pw[0]=1;
    for(int i=1;i<=900;i++) pw[i]=(pw[i-1]*p)%mod;
    dfs(0);
    for(int x=0;x<all;x++){
        if(!vis[x]) continue;
        int msk=x;
        int s=0;
        for(int i=0;i<n;i++){
            a[i]=msk%(n+1);
            msk/=(n+1);
            if(!a[i]) a[i]=o[i];
            s+=a[i];
        }
        int nmsk=0;
        for(int i=n-1;i>=0;i--) nmsk=nmsk*(n+1)+a[i];
        //cout<<x<<" "<<nmsk<<endl;
        ans[nmsk]=pw[s];
    }
    //cout<<endl;
    //cout<<all<<endl;
    ll sum=0;
    for(int i=0;i<all;i++) sum+=ans[i];
    cout<<sum%mod<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    //gai long long
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--) solve();
    return 0;
}