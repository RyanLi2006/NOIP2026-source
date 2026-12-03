#include<bits/stdc++.h>
#define int long long
#define off ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
const int N=15;
int a[N],b[N],n,c,t,q,ans,bk[N],ind[N],cnt;
multiset<int>st[N];
vector<int>e[N];
int gt(int x)
{
    if(st[x].size()==0)
    {
        return 0;
    }
    if(st[x].size()==1)
    {
        return (*st[x].begin());
    }
    auto it=st[x].end();
    int ans=0;
    it--;
    ans+=(*it);
    it--;
    ans+=(*it);
    return ans;
}
void solve(int step,int mx)
{
    if(step>cnt)
    {
        ans=min(ans,mx);
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(ind[i]<=1&&bk[i])
        {
            bk[i]=0;
            int x=min(b[i],a[i]+gt(i));
            int res=max(mx,x);
            for(int v:e[i])
            {
                ind[v]--;
                st[v].insert(x);
            }
            solve(step+1,res);
            for(int v:e[i])
            {
                ind[v]++;
                st[v].erase(st[v].lower_bound(x));
            }
            bk[i]=1;
        }
    }
}
void out(int st)
{
    cnt=0;
    for(int i=1;i<=n;i++)
    {
        bk[i]=ind[i]=0;
    }
    for(int i=1;i<=n;i++)
    {
        if((1<<i-1)&st)
        {
            bk[i]=1;
            for(int v:e[i])
            {
                ind[v]++;
            }
            cnt++;
        }
    }
    solve(1,0);
}
void dfs(int u,int x,int y,int st)
{
    if(st==0)
    {
        ans=0;
        return;
    }
    if(x==0&&y==0)
    {
        out(st);
        return;
    }
    if(x)
    {
        for(int v:e[u])
        {
            dfs(v,x-1,y,(st^(1<<v-1))&st);
            if(ans==0)
            {
                return;
            }
        }
    }
    if(y)
    {
        for(int i=0;i<n;i++)
        {
            if(!((1<<i)&st))
            {
                dfs(i+1,x,y-1,st);
                if(ans==0)
                {
                    return;
                }
            }
        }
    }
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    off;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
            e[i].clear();
        }
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--)
        {
            int x,y;
            cin>>x>>y;
            ans=1000000000000000;
            if(n==1)
            {
                cout<<"0 ";
                continue;
            }
            for(int i=1;i<=n;i++)
            {
                dfs(i,x,y,((1<<n)-1)^(1<<i-1));
                if(ans==0)
                {
                    break;
                }
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
