#include<bits/stdc++.h>
#define N 200005
#define ll long long
#define mod 
using namespace std;

int read()
{
    int x=0,f=1;
    char c=getchar();
    while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
    while(isdigit(c)) x=x*10+c-48,c=getchar();
    return x*f;
}

vector<int>g[N];
int cid,n,q,a[N],b[N],fl[N];
vector<int>vec;
ll res;

void dfs(int x,int lst,int w,int r)
{
    vec.push_back(x);
    fl[x]=1;
    if(!w&&!r)
    {
        ll maxs=0;
        for(int i=1;i<=n;i++) maxs=max(maxs,1ll*a[i]);
        res=max(res,maxs);
        return;
    }
    if(w)
    {
        for(auto y:g[x])
        {
            if(y==lst) continue;
            dfs(y,x,w-1,r);
        }
    }
    if(r)
    {
        vector<int>v=vec;
        for(auto y:v) dfs(y,0,w,r-1);
    }
    vec.pop_back();
    fl[x]=0;
}

void sol()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    ll ans=1e18;
    while(q--)
    {
        int w,r;
        cin>>w>>r;
        ans=1e18;
        for(int i=1;i<=n;i++) res=1e18,dfs(i,0,w,r),ans=min(ans,res);
        cout<<ans<<' ';
    }
    cout<<'\n';
}

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cid=read();
    t=read();
    while(t--) sol();
    return 0;
}
// Code by Jorisy. Just enjoy it.