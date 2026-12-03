#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,x,y;
int ans;
int gcd(int x,int y)
{return x%y?gcd(y,x%y):y;}
int lcm(int x,int y)
{return x*y/gcd(x,y);}
void dfs1(int k)
{
    if(k<y)return ;
    ans=min(ans,x+(k-y));
    for(int i=2;i<=sqrt(k);i++)
        if(k%i==0)dfs1(i),dfs1(k/i);
}
void dfs2(int k)
{
    if(k==1)return ;
    ans=min(ans,lcm((x/k+1)*k,(y/k+1)*k));
    for(int i=2;i<=sqrt(k);i++)
        if(k%i==0)dfs1(i),dfs1(k/i);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>x>>y;
        if(x<y)swap(x,y);
        if(x%y==0)
        {cout<<x<<'\n';continue;}
        ans=x*y/gcd(x,y);
        int g=x-y;
        if(g>y)/*|....|..........|*/
        {
            dfs1(g);
        }
        else/*|.............|..|*/
        {
            // dfs2(g);
            ans=min(ans,lcm((x/g+1)*g,(y/g+1)*g));
        }
        cout<<ans<<'\n';
    }
    return 0;
}