#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
void run()
{
    int x,y;
    cin>>x>>y;
    if(x==y)
    {
        cout<<x<<endl;
        return;
    }
    int d=abs(x-y),ans=1e18;
    for(int i=1;i*i<=d;i++)
    {
        if(d%i)continue;
        int p=(i-x%i)%i;
        ans=min(ans,(x+p)*(y+p)/__gcd(x+p,y+p));
        int j=d/i;
        p=(j-x%j)%j;
        ans=min(ans,(x+p)*(y+p)/__gcd(x+p,y+p));
    }
    cout<<ans<<endl;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    int c,t;
    cin>>c>>t;
    while(t--)run();
    return 0;
}