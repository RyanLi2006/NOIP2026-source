#include<bits/stdc++.h>
#define int long long
#define For(i,j,k) for(int i=j;i<=k;i++)
#define Fro(i,j,k) for(int i=j;i>=k;i--)
using namespace std;
const int N=1e5+10,inf=1e18;
int c,t,n,q,w,r,ans,a[N],b[N],x[N];
vector<int> g[N];
void dfs2(int res){
    if(res>=ans) return;
    bool flag=1;
    For(i,1,n){
        if(x[i]==-1){
            flag=0;
            break;
        }
    }
    if(flag){
        ans=res;
        return;
    }
    For(i,1,n){
        if(x[i]==-1){
            int mx=0,se=0,cnt=0;
            for(int v:g[i]) cnt+=x[v]==-1;
            if(cnt>1) continue;
            for(int v:g[i]){
                if(x[v]>mx) se=mx,mx=x[v];
                else if(x[v]>se) se=x[v];
            }
            x[i]=min(a[i]+mx+se,b[i]);
            if(x[i]>ans){
                x[i]=-1;
                return;
            }
            dfs2(max(res,x[i]));
            x[i]=-1;
        }
    }
}
void dfs(int u,int s,int l){
    if(s==w&&l==r){
        dfs2(0);
        return;
    }
    if(s<w){
        for(int v:g[u]){
            int p=x[v];
            x[v]=0;
            dfs(v,s+1,l);
            x[v]=p;
        }
    }
    if(l<r){
        For(i,1,n){
            if(!x[i]) dfs(i,s,l+1);
        }
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        For(i,1,n) g[i].clear();
        For(i,1,n) cin>>a[i]>>b[i];
        For(i,1,n-1){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            ans=inf;
            cin>>w>>r;
            w=min(w,2*n);
            For(i,1,n){
                For(j,1,n) x[j]=-1;
                x[i]=0;
                dfs(i,0,0);
            }
            cout<<ans<<' ';
        }
    }
    return 0;
}
