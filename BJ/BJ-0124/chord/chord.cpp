#include <iostream>
using namespace std;
#define int long long
void solve()
{
    int a,b;
    cin>>a>>b;
    if (a==b)
    {
        cout<<a<<'\n';
        return;
    }
    if (a>b) swap(a,b);
    int d=b-a;
    int ans=1e18;
    for (int g=1;g*g<=d;g++)
    {
        if (d%g==0)
        {
            auto check=[&](int g)
            {
                int ap=((a+g-1)/g)*g;
                int x=ap-a;
                ans=min(ans,ap/g*(b+x));
            };
            check(g);
            if (d/g!=g) check(d/g);

        }
    }
    cout<<ans<<'\n';
}
signed main()
{
    // freopen(R"(/home/rdfz/BJ-0124/sample/chord/chord6.in)","r",stdin);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        solve();
    }
}
