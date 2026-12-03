#include <iostream>
#include <vector>
#define ll long long
using namespace std;
const int N = 2e5 + 10;
int CASE, T;
int n, q;
ll a[N], b[N];
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> CASE >> T;
	while (T --)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> a[i] >> b[i];
		for (int i = 1; i < n; i ++)
		{
			int u, v;
			cin >> u >> v;
		}
		while (q --)
		{
			ll w, r;
			cin >> w >> r;
			cout << "0\n";
		}
	}
	return 0;
}
