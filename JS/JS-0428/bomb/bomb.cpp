#include<bits/stdc++.h>
#define pcr(i,a,b,c) for(int i=a;i<=b;i+=c)
#define rcp(i,a,b,c) for(int i=a;i>=b;i-=c)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e6+3;
const int mod=98244353;
const ll inf=2e9;
int c,n,q,du[N];
ll a[N],b[N],maxn[3][N];
vector<int> edge[N];
void solve(){
    cin>>n>>q;
    pcr(i,1,n,1){maxn[1][i]=maxn[2][i]=du[i]=0;edge[i].clear();}
    pcr(i,1,n,1) cin>>a[i]>>b[i];
    pcr(i,1,n-1,1){
        int u,v;
        cin>>u>>v;
        edge[u].push_back(v);
        edge[v].push_back(u);
        du[u]++;du[v]++;
        if(a[u]>maxn[1][v]){
            maxn[2][v]=maxn[1][v];
            maxn[1][v]=a[u];
        }else if(a[u]>maxn[2][v]) maxn[2][v]=a[u];
        swap(u,v);
        if(a[u]>maxn[1][v]){
            maxn[2][v]=maxn[1][v];
            maxn[1][v]=a[u];
        }else if(a[u]>maxn[2][v]) maxn[2][v]=a[u];
    }
    pcr(i,1,q,1){
        ll w,r;
        cin>>w>>r;
        if(w>=n-1&&r>=n-3){
            cout<<0<<" ";
            continue;
        }
        int res=max(n-w-1,0ll);
        ll ans=0,maxx=0;
        pcr(i,1,n-w-1,1){
            if(i==1) ans+=a[i];
            else{ans+=min(a[i]+maxn[1][i],b[i]);}
        }
        maxx=ans;ans=0;
        rcp(i,n,w+2,1){
            if(i==n) ans+=a[i];
            else{ans+=min(a[i]+maxn[1][i],b[i]);}
        }
        maxx=max(maxx,ans);
        cout<<maxx<<" ";
    }
    cout<<"\n";
    return;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
