#include<iostream>
#include<vector>
#include<bitset>
#define endl '\n'
using namespace std;
using ll=long long;
int c,t,n,q;
ll a[200005],b[200005],mn;
vector<int> G[200005];
bitset<200005> v1,v2;
void dfs2(int x,ll s){
    if(x>=mn) return;
    if(x==0){mn=min(mn,s); return;}
    for(int i=1;i<=n;i++) if(!v1[i] and !v2[i]){
        ll mx1=0,mx2=0; int cnt=0;
        for(int u:G[i]){
            if(!v1[u] and v2[u])
                if(a[u]>=mx1) mx2=mx1,mx1=a[u];
                else if(a[u]>=mx2) mx2=a[u];
            cnt+=(!v1[u] and !v2[u]);
        }
        if(cnt<=1) v2[i]=true,dfs2(x-1,max(s,min(a[i]+mx1+mx2,b[i]))),v2[i]=false;
    }
}
void dfs(int x,int w,int r,int c){
    if(!w and !r){v2.reset(),dfs2(n-c,0); return;}
    if(w) for(int u:G[x]){
        bool t=v1[u];
        v1[u]=true,dfs(u,w-1,r,c+(!t)),v1[u]=t;
    }
    if(r) for(int i=1;i<=n;i++) if(v1[i]) dfs(i,w,r-1,c);
}
int main(){
    freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int u,v; cin>>u>>v;
            G[u].push_back(v),G[v].push_back(u);
        }
        while(q--){
            mn=0x3f3f3f3f;
            int w,r; cin>>w>>r;
            for(int i=1;i<=n;i++) v1.reset(),v1[i]=true,dfs(i,w,r,1);
            cout<<mn<<' ';
        }
        cout<<endl;
    }
    return 0;
}