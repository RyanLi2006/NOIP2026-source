#include<bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int a, b;
    cin >> a >> b;
    if (a < b) swap(a, b);
    int c = a - b;
    if (c == 0) return cout << a << "\n", void();
    if (c == 1) return cout << a * b << '\n', void();
    int ans = a * b / __gcd(a, b);
//    cout << ans << " ";
    for (int i = 1; i * i <= c; i++) 
    {
    	if (c % i == 0) 
    	{
    		int x = i - a % i, y = (c / i) - a % (c / i);
    		ans = min(ans, (a + x) * (b + x) / __gcd(a + x, c));
    		ans = min(ans, (a + y) * (b + y) / __gcd(a + y, c));
		}
	}
	cout << ans << '\n';
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}

/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

*/
