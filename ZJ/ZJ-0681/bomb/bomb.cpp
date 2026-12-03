#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

const int N=2e3+10;

ll fa[N],id[N],st[N],ed[N],a[N],b[N],c[N],s[N],s1[N],s2[N],val[N<<1],dis[N],n,Q,tim,tot;
vector<int> e[N],E[N],d[N];

void dfs1(int u)
{
    st[u]=++tim;
    id[tim]=u;
    for(int v:e[u])
    {
        if(v==fa[u]) continue;
        fa[v]=u;
        dfs1(v);
    }
    ed[u]=tim;
}

void dfs2(int u,int fr)
{
    ll mx1=0,mx2=0;
    for(int v:e[u])
    {
        if(v==fr) continue;
        dfs2(v,u);
        if(a[v]>mx1) mx2=mx1,mx1=a[v];
        else mx2=max(mx2,a[v]);
    }
    c[u]=min(a[u]+mx1+mx2,b[u]);
}

void dfs3(int u,int fr)
{
    for(int v:E[u])
    {
        if(v==fr) continue;
        dis[v]=dis[u]+1;
        dfs3(v,u);
    }
}

void dfs4(int u,int fr)
{
    int pos=-1;
    for(int v:E[u])
    {
        if(v==fr) continue;
        dfs4(v,u);
        if(pos==-1||s[v]>s[pos]) pos=v;
    }
    if(pos==-1) s[u]=0;
    else s[u]=s[pos]+1,s[pos]=-1;
}

void clear()
{
    tim=tot=0;
    for(int i=1;i<=n;i++)
    {
        fa[i]=0;
        e[i].clear();
    }
}

void Solve()
{
    cin >> n >> Q;
    clear();
    for(int i=1;i<=n;i++) cin >> a[i] >> b[i];
    for(int i=1;i<n;i++)
    {
        int u,v;
        cin >> u >> v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    dfs1(1);
    for(int i=1;i<=n;i++) s1[i]=s2[i]=1e18;
    for(int i=1;i<=n;i++)
    {
        dfs2(i,0);
        for(int j=1;j<=n;j++)
        {
            if(st[j]<=st[i]&&ed[i]<=ed[j])
            {
                ll S=0;
                for(int k=st[j]+1;k<=ed[j];k++) S=max(S,c[id[k]]);
                ll mx1=0,mx2=0;
                for(int v:e[j])
                {
                    if(v==fa[j]||(st[v]<=st[i]&&ed[i]<=ed[v])) continue;
                    if(a[v]>mx1) mx2=mx1,mx1=a[v];
                    else mx2=max(mx2,a[v]);
                }
                S=max(S,min(a[j]+mx1+mx2,b[j]));
                s1[j]=min(s1[j],S);
            }
            else
            {
                ll t=fa[j],mx1=0,mx2=0;
                ll S=0;
                for(int k=1;k<st[j];k++) if(k^st[t]) S=max(S,c[id[k]]);
                for(int k=ed[j]+1;k<=n;k++) if(k^st[t]) S=max(S,c[id[k]]);
                for(int v:e[t])
                {
                    if(v==j) continue;
                    if(v==fa[t]&&(st[i]<st[t]||ed[t]<ed[i])) continue;
                    if(fa[v]==t&&st[v]<=st[i]&&ed[i]<=ed[v]) continue;
                    if(a[v]>mx1) mx2=mx1,mx1=a[v];
                    else mx2=max(mx2,a[v]);
                }
                S=max(S,min(a[t]+mx1+mx2,b[t]));
                s2[j]=min(s2[j],S);
            }
        }
    }
    for(int i=1;i<=n;i++) val[++tot]=s1[i],val[++tot]=s2[i];
    val[++tot]=0;
    sort(val+1,val+tot+1);
    tot=unique(val+1,val+tot+1)-val-1;
    for(int i=1;i<=tot;i++)
    {
        for(int j=1;j<=n;j++) E[j].clear();
        int rt=-1,cnt=0;
        for(int j=2;j<=n;j++)
        {
            if(s1[j]>val[i]&&s2[j]>val[i])
            {
                rt=j;
                cnt++;
                E[j].push_back(fa[j]);
                E[fa[j]].push_back(j);
            }
        }
        d[i].clear();
        if(rt==-1) continue;
        for(int j=1;j<=n;j++) dis[j]=-1;
        dis[rt]=0;
        dfs3(rt,0);
        for(int j=1;j<=n;j++) if(dis[j]>dis[rt]) rt=j;
        dfs4(rt,0);
        for(int j=1;j<=n;j++) if(dis[j]>=0&&s[j]>=0) d[i].push_back(s[j]+(j!=rt));
        sort(d[i].begin(),d[i].end(),greater<int>());
        if(d[i].empty()) continue;
        d[i][0]=cnt*2-d[i][0];
        for(int j=1;j<d[i].size();j++) d[i][j]=d[i][j-1]-d[i][j];
    }
    while(Q--)
    {
        int x,y;
        cin >> x >> y;
        int l=1,r=tot,ans;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(d[mid].empty()||d[mid][min(y,(int)(d[mid].size())-1)]<=x) ans=val[mid],r=mid-1;
            else l=mid+1;
        }
        cout << ans << ' ';
    }
    cout << '\n';
}

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int Type,T;
    cin >> Type >> T;
    while(T--)
    Solve();
}