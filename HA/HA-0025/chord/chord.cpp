#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve()
{
    int a,b;
    cin>>a>>b;
    int k=abs(a-b);
    ll ans=1LL*a*b;
    if(a==b)
        ans=a;
    auto calc=[&](int d)
    {
        int x=(a+d-1)/d*d,y=(b+d-1)/d*d;
//        assert(x-a==y-b);
        ans=min(ans,1LL*x/d*y);
    };
    for(int d=1;1LL*d*d<=k;++d)
        if(k%d==0)
        {
            calc(d);
            calc(k/d);
        }
    cout<<ans<<endl;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}
