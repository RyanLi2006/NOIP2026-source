#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,x,y) for(i=x;i<=y;i++)
#define rF(i,x,y) for(i=x;i>=y;i--)
int C,a,b,y,ans;
int check(int x) 
{
    int t=(b-1)/x*x+x;
    return t*(t-y)/x;
}
void solve()
{
    int i;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b) 
    {
        cout<<a<<'\n';
        return;
    }
    y=b-a,ans=LLONG_MAX;
    F(i,1,sqrt(y))
    {
        if(y%i==0) 
        {
            ans=min({ans,check(i),check(y/i)});
        }
    }
    cout<<ans<<'\n';
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0),cin.tie(0);
    int T=1;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}