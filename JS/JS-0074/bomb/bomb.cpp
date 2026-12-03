#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,INF=1e16;
int c,T,n,q,a[N],b[N],ans,deg[N],maxk[N],_maxk[N];
bool flag[N];
vector<int>G[N];
queue<int>Q;
int calc(){
    int ress=0;
    for(int i=1;i<=n;i++){
        maxk[i]=_maxk[i]=deg[i]=0;
        for(int j=0;j<G[i].size();j++)
            if(!flag[G[i][j]])
                deg[i]++;
        if(deg[i]<=1) Q.push(i);
    }
    while(!Q.empty()){
        int x=Q.front();Q.pop();
        for(int i=0;i<G[x].size();i++){
            int y=G[x][i],res=min(a[x]+maxk[x]+_maxk[x],b[x]);deg[y]--;
            ress+=res;
            if(res>maxk[y]) _maxk[y]=maxk[y],maxk[y]=res;
            else if(res>_maxk[y]) _maxk[y]=res;
            if(deg[y]==0&&flag[y]==0) Q.push(y);
        }
    }
    return ress;
}
void dfs(int x,int w,int r,bool pre){
    if(!w){
        ans=min(ans,calc());
        return;
    }
    if(w>0){
        for(int i=0;i<G[x].size();i++){
            int y=G[x][i];bool p=1;
            swap(p,flag[y]);
            dfs(y,w-1,r,0);
            swap(p,flag[y]);
        }
    }
    if(!pre&&r>0){
        for(int i=1;i<=n;i++){
            if(!flag[i]) continue;
            dfs(i,w,r-1,1);
        }
    }
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++)
        G[i].clear();
    for(int i=1;i<n;i++){
        int x,y;cin>>x>>y;
        G[x].push_back(y);
        G[y].push_back(x);
    }
    for(int o=1;o<=q;o++){
        int w,r;cin>>w>>r;ans=INF;
        for(int rt=1;rt<=n;rt++){
            flag[rt]=1;
            dfs(rt,w,r,1);
            flag[rt]=0;
        }
        cout<<ans<<' ';
    }
    return;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--)solve();
    return 0;
}