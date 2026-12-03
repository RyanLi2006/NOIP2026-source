#include<iostream>
using namespace std;
typedef long long ll;
ll c,n,a,b,ans;
ll GCD(ll x,ll y)
{
    if(y == 0)
    {
        return x;
    }
    return GCD(y,x%y);
}
ll p(ll x)
{
    if(x < 2) return 0;
    for(int i = 2; i*i<=x; i++)
    {
        if(x % i == 0) return 0;
    }
    return 1;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr),cout.tie(nullptr);
    cin >> c >> n;
    for(int i = 1; i<=n; i++)
    {
        ans = 1e18;
        cin >> a >> b;
        if(a > b) swap(a,b);
        ll x = b - a;
        ans = a * b/(GCD(a,b));
        if(a == b) cout << a << "\n";
        else if(b - a == 1) cout << a * b << "\n";
        else if(b % a == 0) cout << b << "\n";
        else if(x <= 1e4)
        {
            // cout << ans << "\n";
            for(int i = 1; i<=x; i++)
            {
                ll na = a + i;
                ll nb = b + i;
                ll lcm = na * nb/(GCD(na,nb));
                ans = min(ans,lcm);
            }
            cout << ans << "\n";
        }
        else if(p(x) == 1)
        {
            cout << 2 * (x) << "\n";
        }
        else
        {
            cout << 2 * x << "\n";
        }
    }
}
