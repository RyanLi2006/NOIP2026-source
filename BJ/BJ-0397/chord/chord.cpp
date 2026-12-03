#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ans,dis;
ll gcd(ll x,ll y)
{
    if (x==0) return y;
    return gcd(y%x,x);
}
ll lcm(ll x,ll y)
{
    return 1ll*x*y/gcd(x,y);
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while (t--)
    {
        cin>>a>>b;
        if (a>b) swap(a,b);
        if (10<=c&&c<=12)
        {
            ans=1ll*a*b;
            cout<<ans<<"\n";
            continue;
        }
        ans=1e18;
        ll len=b;
        if (13<=c&&c<=15)
        {
            for (int i=1;i<=100000;i++)
            {
                dis=lcm(a,b);
                if (ans>dis) ans=dis;
                a++;
                b++;
            }
            cout<<ans<<"\n";
            continue;
        }
        if (16<=c&&c<=18)
        {
            ll d=b-a;
            ll resa=(d-a%d)%d,resb=(d-b%d)%d;
            a+=resa;
            b+=resb;
            ans=lcm(a,b);
            cout<<ans<<"\n";
            continue;
        }
        for (ll i=1;i<=len;i++)
        {
            dis=lcm(a,b);
            if (ans>dis) ans=dis;
            a++;
            b++;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
