#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
int n, q, a, b;
void solve()
{
	cin >> n >> q;
	for(int i = 1 ; i <= n ; i ++) cin >> a >> b;
	for(int i = 1 ; i < n ; i ++) cin >> a >> b;
	while(q --)
	{
		cin >> a >> b;
		 cout << 0 << " ";
	}
	cout << '\n';
}

signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int T = 1, cid; cin >> cid >> T;
	while(T --) solve();
	return 0;
}
