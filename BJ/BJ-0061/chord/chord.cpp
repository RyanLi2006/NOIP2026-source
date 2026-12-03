#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define fi first
#define sc second
#define pb push_back
#define pii pair<int,int>
using namespace std;
void solve()
{
    int a,b;cin>>a>>b;
    if(a==b)
        return cout<<a<<'\n',void();
    if(a>b) swap(a,b);
    int k=b-a;
    vector<int> p;
    for(int i=1;i*i<=k;i++)
    {
        if(k%i==0)
            p.pb(i);
        if(i*i!=k&&(k%i==0))
            p.pb(k/i);
    }
    int ans=2e18;
    for(auto m:p)
    {
        int x=a%m;x=(m-x)%m;
        ans=min(ans,(a+x)*(b+x)/m);
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int c,T;cin>>c>>T;
    while(T--)
        solve();
    return 0;
}