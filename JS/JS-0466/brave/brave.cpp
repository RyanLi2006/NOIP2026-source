#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,q,b,y,r,head=1,rem,a[500001],x[500001],vis[500001];
map<int,int>m;
map<tuple<int,int,int>,int>memo;
void solve()
{
    m.clear();
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];  // i th mob at x[i]
        m[x[i]]=i;  // x[i] pos is i th mob
    }
    while(q--)
    {
        head=1;
        cin>>b>>y>>r;
        memset(vis,0,sizeof(vis));
        rem=n;
        memo.clear();
        for(int i=0;i<=r;i++)
        {
            if(rem==0)
                break;
            if(memo[{head,y,b}])
                break;
            memo[{head,y,b}]=1;
            if(m[y]!=0&&vis[m[y]]==0)
            {
                if(b>=a[m[y]])
                {
                    vis[m[y]]=1,b+=a[m[y]];
                    rem--;
                }
                else
                    head=-head;
            }
            y+=head;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
    return ;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}
