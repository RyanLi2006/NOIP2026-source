#include<bits/stdc++.h>
using namespace std;
#define int long long
//big#Surprise@26
const int inf = 1e18;
int t, a, b, c, p, ans;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		ans = inf;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << "\n";
			continue;
		}
		if(a > b)
		{
			swap(a, b);
		}
		p = b - a;
		for(int i = 1; i <= sqrt(p) + 1; i++)
		{
			if(p % i == 0)
			{
				if(a % i == 0)
				{
					ans = min(ans, a / i * b);
				}
				else{
					int tmp = a % i;
					int tmpx = i - tmp;
					ans = min(ans, (a + tmpx) / i * (b + tmpx));
				}
				int y = p / i;
				if(a % y == 0)
				{
					ans = min(ans, a / y * b);
				}
				else{
					int tmp = a % y;
					int tmpx = y - tmp;
					ans = min(ans, (a + tmpx) / y * (b + tmpx));
				}
				
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
