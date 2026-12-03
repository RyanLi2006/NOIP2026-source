#include <bits/stdc++.h>
#define int long long 
using namespace std;
int cid,t;
void solve()
{
    int x,y;
    int ans=1e18+10;
    cin>>x>>y;
    if(abs(x-y)<=1)
    {
        cout<<x*y/__gcd(x,y)<<"\n";
        return;
    }
    for(int i=0;i<=abs(y-x);i++)
    {
        int cur=(x+i)*(y+i)/__gcd(x+i,y+i);
        //cout<<cur<<" ";
        ans=min(ans,cur); 
    }
    cout<<ans<<"\n";
}

signed main()
{ 
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>cid>>t;
    while(t--)solve();
    return 0;
}