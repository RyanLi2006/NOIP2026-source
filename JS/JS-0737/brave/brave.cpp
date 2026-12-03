#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=6e5+10;
int c,t;
int n,q;
int a[MAXN],x[MAXN];
int b,y,r;
int d=1;
bool vis[3][MAXN];
vector<int> v;
map<int,int> id;
int s[MAXN];
void solve()
{
    cin>>n>>q;
    id.clear();
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
        id[x[i]]=i;
    }
    for(int i=1;i<=q;i++)
    {
        for(int i=1;i<=n;i++)
        {
            vis[1][i]=vis[0][i]=false;
        }
        cin>>b>>y>>r;
        d=1;
        int j=0;
        int idx;
        for(int j=1;j<=r;j++)
        {
            y+=d;
            // cout<<y<<' '<<vis[d+1][id[y]]<<' '<<id[y]<<' '<<d<<'\n';
            if(id[y])
            {
                if(vis[d+1][id[y]])
                {
                    // cout<<"AAAA";
                    break;
                }
                vis[d+1][id[y]]=true;
                if(b>=a[id[y]])
                {
                    b+=a[id[y]];
                }
                else
                {
                    d*=-1;
                }
            }
            if(d==1&&y>x[n])
            {
                break;
            }
            if(d==-1&&y<x[1])
            {
                break;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}