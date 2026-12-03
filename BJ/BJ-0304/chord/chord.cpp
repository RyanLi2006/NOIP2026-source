#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll gcd(ll x,ll y)
{
    if(y == 0) return x;
    else return gcd(y,x%y);
}
ll lcm(ll x,ll y)
{
    return (x/gcd(x,y))*y;
}
vector<ll> aa;
vector<ll> bb;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        ll a,b;
        aa.clear();
        bb.clear();
        cin >> a >> b;
        if(a < b)
        {
            ll c=b;
            b=a;
            a=c;
        }
        ll k=a/b;
        if(a%b == 0)
        {
            cout << a << endl;
            continue;
        }
        if(k == 1)
        {
            ll ans=lcm(a,b);
            cout << ans << endl;
            continue;
        }
        while((a-k*b)%(k-1) != 0)
        {
            k--;
        }
        ll p=(a-k*b)/(k-1);
        ll ans=a+p;
        cout << ans << endl;
    }
    return 0;
}
