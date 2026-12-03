#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;
const int N=2e5+5;
struct Bomb{int id,int a,int b}bomb[N],tb[N];
int c,T,n,q,w[N*5],r[N*5];
bool cmp(Bomb x,Bomb y)
{
    if(x.a!=y.a)return x.a>y.a;
    return x.b>y.b;
}
void dfs(int pos,int t)
{
    if(!w[t])return;
    w[t]--;
    tb[pos].a=0,tb[pos].b=0;
    for(auto to:e[pos])dfs(to,t);
}
void solve()
{
    cin>>n>>q;
    bool A=true,B=true,C=true;
    vector<int> e[n+1];
    for(int i=1;i<=n;i++)
    {
        bomb[i].id=i;
        cin>>bomb[i].a>>bomb[i].b;
        if(bomb[i].a!=bomb[i].b)B=false;
    }
    for(int i=1;i<=n-1;i++)
    {
        int u,v;
        cin>>u>>v;
        if(u!=i || v!=i+1)A=false;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    for(int i=1;i<=q;i++)
    {
        cin>>w[i]>>r[i];
        if(r[i])C=false;
    }

    sort(bomb+1,bomb+n+1,cmp);
    bomb[1].a=0,bomb[1].b=0;
    if(A)
    {
        int res=0;
        for(int t=1;t<=q;t++)
        {
            res=0;
            for(int i=1;i<=n;i++)tb[i].a=bomb[i].a,tb[i].b=bomb[i].b;
            dfs(1,t);
            for(int i=1;i<=n-1;i++)
            {
                if(tb[i].a==0)continue;
                res=max(res,tb[i].a);
                tb[i+1].a=max(tb[i+1].b,tb[i].a+tb[i+1].a);
            }
            cout<<res<<" ";
        }
        cout<<"\n";
    }
    if(C)
    {
        int res=0;
        for(int t=1;t<=q;t++)
        {
            res=0;
            for(int i=1;i<=n;i++)tb[i].a=bomb[i].a,tb[i].b=bomb[i].b;
            dfs(1,t);
            for(int i=1;i<=n;i++)
            {
                if(tb[i].a==0)continue;
                res=max(res,tb[i].a);
                for(auto to:e[i])tb[to].a=max(tb[to].b,tb[i].a+tb[to].a);
            }
            cout<<res<<" ";
        }
        cout<<"\n";
    }
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>c>>T;
    while(T--)solve();

    return 0;
}