#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int testid,T,n,q,a[N],b[N],vis[N],last[N];
vector<int>adj[N];
inline void clear(){
    for(int i=1;i<=n;i++)adj[i].clear();
}
inline bool cmp(int x,int y){return x>y;}
inline vector<int> dfs(int u,int father){
    vector<int>res;if(vis[u])res.push_back(0);
    for(auto v:adj[u]){
        if(v==father)continue;
        vector<int>vv=dfs(v,u);
        if(!vv.size())continue;
        for(int i=0;i<vv.size();i++){
            if(i==0)res.push_back(vv[i]+1);
            else res.push_back(vv[i]);
        }
    }sort(res.begin(),res.end(),cmp);
    return res;
}
inline bool check(int lim,int w,int r){
    for(int state=0;state<(1<<n);state++){
        int tmp=state,cnt=0,ok=false;
        for(int i=1;i<=n;i++){
            if(tmp&1)vis[i]=1,cnt++;
            else vis[i]=0;tmp>>=1;
        }vector<int>vv=dfs(1,0);
        int qwq=cnt*2-1;int rest=r+1;
        for(int i=0;i<vv.size();i++){
            if(rest)qwq-=vv[i],rest--;
        }
        if(qwq>w)continue;
        for(int u=1;u<=n;u++){
            if(vis[u]){last[u]=0;continue;}
            int mx1=0,mx2=0;
            for(auto v:adj[u]){
                if(vis[v])continue;
                if(last[v]>mx1)mx2=mx1,mx1=last[v];
                else mx2=max(mx2,last[v]);
            }last[u]=min(b[u],a[u]+mx1+mx2);
            if(last[u]>lim)ok=false;
        }if(ok)return true;
    }return false;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>testid>>T;
    while(T--){
        cin>>n>>q;clear();int maxb=0;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i],maxb=max(maxb,b[i]);
        for(int i=1;i<n;i++){
            int u,v;cin>>u>>v;
            adj[u].push_back(v),adj[v].push_back(u);
        }
        while(q--){
            int w,R;cin>>w>>R;
            int l=0,r=maxb,ans=r;
            while(l<=r){
                int mid=l+r>>1;
                if(check(mid,w,R))ans=mid,r=mid-1;
                else l=mid+1;
            }cout<<ans<<' ';    
        }cout<<'\n';
    }
    return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/