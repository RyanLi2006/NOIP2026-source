#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,q,a,b,idx,ans,mul;
pair<int,int> ys[110];
void fzs(int x)
{
    idx=0;
    for(int i=2;i*i<=x;i++)
    {
        if(x%i==0)
        {
            int cnt=0;
            while(x%i==0)
            {
                cnt++;
                x/=i;
            }
            ys[++idx]={i,cnt};
        }
    }
    if(x!=1) ys[++idx]={x,1};
    return;
}
void dfs(int u)
{
    if(u==idx+1)
    {
        ans=min(ans,((a+mul-1)/mul*mul)*((b+mul-1)/mul));
        return;
    }
    dfs(u+1);
    for(int i=1;i<=ys[u].second;i++)
    {
        mul*=ys[u].first;
        dfs(u+1);
    }
    for(int i=1;i<=ys[u].second;i++) mul/=ys[u].first;
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>q;
    while(q--)
    {
        ans=3e18;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b) cout<<a<<"\n";
        else if(a==1) cout<<b<<"\n";
        else if(a==b-1) cout<<a*b<<"\n";
        else
        {
            fzs(b-a);
            mul=1;
            dfs(1);
            cout<<ans<<"\n";
        }
    }
}
/*
45min AC
*/
