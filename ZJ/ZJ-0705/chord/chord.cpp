#include <bits/stdc++.h>
using namespace std;
int t, a, b;
long long ans;
void chk(int i)
{
	int x = (i - a % i) % i;
	ans = min(ans, 1ll * (a + x) * (b + x) / i);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> t >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a > b) swap(a, b);
		ans = a == b ? a : 1e18;
		for(int i = 1; i * i <= b - a; i++)
			if(!((b - a) % i))
				chk(i), chk((b - a) / i);
		cout << ans << '\n';
	}
	return 0;
}