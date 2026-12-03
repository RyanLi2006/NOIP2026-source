#include<bits/stdc++.h>
#define int long long
using namespace std;
void run()
{
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b)
    {
        cout<<a<<'\n';
        return ;
    }
    int d=b-a,ans=2e18;
    auto chk=[&](int x)
    {
        int t=(a+x-1)/x*x;
        ans=min(ans,t*(t+d)/x);
    };
    for(int i=1;i*i<=d;i++)
    {
        if(d%i) continue;
        chk(i),chk(d/i);
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}