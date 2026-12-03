#include<bits/stdc++.h>
#define faster ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
using namespace std;
const int N=505,inf=1e9;
int T,cid,n,q,a[N],b[N],w[N],r[N],ans[N],fath[N],ldfn[N],rdfn[N],_dfn,t[N],W,deep[N];
vector<int> eg[N],v;
void dfs(int u,int fa)
{
    deep[u]=deep[fa]+1;
    fath[u]=fa;
    ldfn[u]=++_dfn;
    for(int v:eg[u])
    {
        if(v==fa)continue;
        dfs(v,u);
    }
    rdfn[u]=_dfn;
}
int get(int u,int fa,int dep)
{
    int mx1=0,mx2=0,res=0;
    for(int v:eg[u])
    {
        if(v==fa)continue;
        if(deep[v]<dep)
        {
            continue;
            int t=a[v];
            if(t>=mx1)
            {
                mx2=mx1;
                mx1=t;
            }
            else if(t>=mx2)
            {
                mx2=t;
            }
        }
        else
        {
            int t=get(v,u,dep);
            res=max(res,t);
            if(t>=mx1)
            {
                mx2=mx1;
                mx1=t;
            }
            else if(t>=mx2)
            {
                mx2=t;
            }
        }
    }
    res=max(res,min(a[u]+mx1+mx2,b[u]));
    return res;
}
int get_bomb(int u,int fa,int lim,int s)
{
    int res=0,d=0;
    for(int v:eg[u])
    {
        if(v==fa)continue;
        res=max(res,t[v]);
    }
    if(res<=lim)
    {
        W+=s;
        return 0;
    }
    vector<int> vec;
    for(int v:eg[u])
    {
        if(v==fa)continue;
        if(t[v]>lim)
        {
            int dv=get_bomb(v,u,lim,s+1);
            vec.push_back(dv+1);
            s=0;
            d=max(dv+1,d);
        }
    }
    int fl=1;
    for(int i:vec)
    {
        if(i==d&&fl)
        {
            fl=0;
            continue;
        }
        v.push_back(i);
    }
    return d;
}
bool chk(int rt,int id,int lim)
{
    v.clear();W=0;
    get_bomb(rt,0,lim,0);
    sort(v.begin(),v.end());
    int len=v.size();
    for(int i=0;i<len-r[id];i++)
    {
        W+=v[i];
    }
    return W<=w[id];
}
void clear()
{
    for(int i=1;i<=n;i++)eg[i].clear();
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    faster;
    cin >> cid >> T;
    while(T--)
    {
        cin >> n >> q;
        int u,v;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i] >> b[i];
        }
        for(int i=1;i<n;i++)
        {
            cin >> u >> v;
            eg[u].push_back(v);
            eg[v].push_back(u);
        }
        for(int i=1;i<=q;i++)
        {
            cin >> w[i] >> r[i];
            ans[i]=inf;
        }
        for(int rt=1;rt<=n;rt++)
        {
            _dfn=0;
            dfs(rt,0);
            for(int i=1;i<=n;i++)
            {
                t[i]=inf;
                for(int j=1;j<=n;j++)
                {
                    if(ldfn[i]<=ldfn[j]&&ldfn[j]<=rdfn[i])
                    {
                        t[i]=min(t[i],get(j,0,deep[i]));
                    }
                }
            }
            for(int i=1;i<=q;i++)
            {
                int l=0,r=inf,awa=inf;
                while(l<=r)
                {
                    int mid=l+r>>1;
                    if(chk(rt,i,mid))
                    {
                        awa=mid;
                        r=mid-1;
                    }
                    else
                    {
                        l=mid+1;
                    }
                }
                ans[i]=min(ans[i],awa);
            }
        }
        for(int i=1;i<=q;i++)
        {
            cout << ans[i] <<' ';
        }
        cout << '\n';
        clear();
    }
    return 0;
}