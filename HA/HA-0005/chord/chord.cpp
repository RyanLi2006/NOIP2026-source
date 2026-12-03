#include <bits/stdc++.h>

using namespace std;

#define int long long

ifstream fin("chord.in");
ofstream fout("chord.out");
#define cin fin 
#define cout fout

void solve()
{
    int a, b; cin >> a >> b;
    int v = abs(a - b);
    vector<int> D;
    for (int i = 1; i * i <= v; i++)
    {
        if (v % i == 0)
        {
            D.push_back(i), D.push_back(v / i);
        }
    }
    int ans = a * b / __gcd(a, b);
    for (int t : D)
    {
        int d = ((a + t - 1) / t) * t - a;
        ans = min(ans, (a + d) * (b + d) / t);
    }
    cout << ans << '\n';
}

signed main()
{
    int c, t; cin >> c >> t;
    while (t--) solve();
}