#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,cnt=0,mid,w,r,W[200005],R[200005],deg[200005];
bool flag=false;
int a[200005],b[200005],siz[200005];
vector<int> op[200005];
bool vis[200005];
int dfs(int u,int da)
{
    int fir=0,sec=0;
    for(int i=0;i<op[u].size();i++)
    {
        int v=op[u][i];
        if(v==da) continue;
        int ans=dfs(v,u);
        if(ans>fir) sec=fir,fir=ans;
        else if(ans>sec) sec=ans;
    }
    if(min(a[u]+fir+sec,b[u])>mid)
    {
        cnt++;
        vis[u]=true;
        return 0;
    }
    return min(a[u]+fir+sec,b[u]);
}
void c_siz(int u,int da)
{
    siz[u]=(vis[u]);
    for(int i=0;i<op[u].size();i++)
    {
        int v=op[u][i];
        if(v==da) continue;
        c_siz(v,u);
        siz[u]+=siz[v];
    }
    return;
}
void c_dfs(int u,int da)
{
    for(int i=0;i<op[u].size();i++)
    {
        int v=op[u][i];
        if(v==da||!siz[v]) continue;
        c_dfs(v,u);
        W[u]+=1+W[v];
        R[u]+=R[v];
        deg[u]++;
    }
    if(deg[u]>1) R[u]+=deg[u]-1;
    return;
}
void calc(int u,int da)
{
    int sr=0,sw=0;
    deg[u]=0;
    for(int i=0;i<op[u].size();i++)
    {
        int v=op[u][i];
        if(siz[v]) sr+=R[v],sw+=W[v]+1,deg[u]++;
    }
    sr+=deg[u]-1;
    R[u]=sr,W[u]=sw;
    for(int i=0;i<op[u].size();i++)
    {
        int v=op[u][i];
        if(v==da||!siz[v]) continue;
        int szu=siz[u],szv=siz[v];
        siz[u]-=szv;
        siz[v]=szu;
        int ru=R[u],rv=R[v],wu=W[u],wv=W[v];
        R[u]-=rv+(deg[u]>1);
        W[u]-=wv+1;
        calc(v,u);
        R[u]=ru,siz[u]=szu,W[u]=wu,siz[v]=szv;
    }
    if(sr<=r&&sw<=w)
    {
        flag=true;
    }
    return;
}
bool check()
{
    cnt=0;
    for(int i=1;i<=n;i++) vis[i]=false,deg[i]=W[i]=R[i]=siz[i]=0;
    dfs(1,0);
    if(!cnt) return true;
    flag=false;
    c_siz(1,0);
    c_dfs(1,0);
    calc(1,0);
    return flag;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            op[u].push_back(v);
            op[v].push_back(u);
        }
        for(int i=1;i<=q;i++)
        {
            cin>>w>>r;
            int l=-1,r=1e18;
            while(l+1<r)
            {
                mid=(l+r)/2;
                if(check()) r=mid;
                else l=mid;
            }
            cout<<r<<" ";
        }
        cout<<'\n';
        for(int i=1;i<=n;i++) op[i].clear();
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

/*
0 1
7 2
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0
4 2
*/