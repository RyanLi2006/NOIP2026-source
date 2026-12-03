#include<iostream>

#define int long long
#define i128 __int128

using namespace std;

int a,b,d,ans;
int gcd(int a,int b)
{
    if(b == 0) return a;
    return gcd(b,a % b);
}

void work(int k)
{
    int x;
    if(b % k) x = (b / k + 1) * k - b;
    else x = 0;
    i128 res = (b + x) / k * (a + x);
    if(res > 1e18) return ;
    ans = min(ans,(b + x) / k * (a + x));
}

void solve()
{
    cin >> a >> b;

    if(a > b) swap(a,b);
    if(a == b)
    {
        cout << a << "\n";
        return ;
    }

    d = b - a;
    ans = 1e18 + 5;
    for(int i = 1; i * i <= d; i++)
    {
        if(d % i) continue;
        work(d / i); work(i);
    }
    cout << ans << "\n";
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,T; cin >> c >> T;
    while(T--) solve();
}