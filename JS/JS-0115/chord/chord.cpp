#include<bits/stdc++.h>
#define int long long
using namespace std;

const int inf=LONG_LONG_MAX;

int gcd(int a,int b)
{
    if(b==0) return a;
    return gcd(b,a%b);
}
int lcm(int a,int b)
{
    return a/gcd(a,b)*b;
}

int calc(int x,int y,int d)
{
    if(x%d!=y%d)
        return inf;
    int k=d-x%d;
    // cout<<x<<' '<<y<<' '<<d<<"->";
    x+=k,y+=k;
    // cout<<x<<' '<<y<<' '<<lcm(x,y)<<'\n';
    return lcm(x,y);
}

void solve()
{
    int x,y;cin>>x>>y;
    int d=abs(x-y),ans=lcm(x,y);
    for(int i=1;i*i<=d;i++)
    {
        if(d%i==0)
        {
            ans=min(ans,calc(x,y,i));
            if(i*i!=d)
                ans=min(ans,calc(x,y,d/i));
        }
    }
    cout<<ans<<'\n';
    return ;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,t;cin>>c>>t;
    while(t--){solve();}
    return 0;
}