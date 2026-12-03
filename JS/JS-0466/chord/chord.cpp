#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve()
{
    int a,b;
    cin>>a>>b;
    if(a>b)
        swap(a,b);
    if(a==b)
    {
        cout<<a<<'\n';
        return;
    }
    if(abs(a-b)==1)
    {
        cout<<(ll)a*b<<'\n';
        return;
    }
    ll ans=9e18;
    for(int k=1;k<=sqrt(b-a)+1;k++)
    {
        int k1=k;
        if((b-a)%k1!=0)
            continue;

        int diff=(b-a)/k1,u;
        if(a%k1==0)
            u=a/k1;
        else
            u=a/k1+1;
        int v=u+diff;
        ans=min(ans,(ll)k*u*v);

        int k2=(b-a)/k,diff2=(b-a)/k2,u2;
        if(a%k2==0)
            u2=a/k2;
        else
            u2=a/k2+1;
        int v2=u2+diff2;
        ans=min(ans,(ll)k2*u2*v2);
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
        solve();
    return 0;
}
// 100 pts?
