#include <bits/stdc++.h>
#define rep(i, s, e) for (int i = (s); i <= (e); i++)
#define dep(i, s, e) for (int i = (s); i >= (e); i--)
#define pii pair < int, int >
#define sz(x) (int)x.size()
#define pub push_back
using namespace std;

#define int long long
#define ll long long
#define i28 __int128

// const int N = ;

int a, b, x;
int solve(int g)
{
    x = ((a + g - 1) / g) * g - a;
    return (a + x) * (b + x) / g;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int cid, ts;
    cin >> cid >> ts;
    while (ts--)
    {
        int ans = 1e18;
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) 
        {
            cout << a << "\n";
            continue;
        }
        int t = b - a, sq = sqrt(t);
        rep(i, 1, sq)
            if (t % i == 0)
                ans = min(ans, min(solve(i), solve(t / i)));
        cout << ans << "\n";
    }
    return 0;
}