#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
long long int c,T,a,b,d,ta,ans;
inline long long int calc(long long int x)
{
	ta = a % x;
	if (ta) ta = x - ta;
	return ((a + ta) * (b + ta)) / x;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> a >> b;
		if (a < b) swap(a,b);
		if (a == b) cout << a << '\n';
		else
		{
			d = a - b,ans = inf;
			for (int i = 1;i * i <= d;i++)
			{
				if (d % i != 0) continue;
				//两个因数分别是d/i和i
				ans = min(ans,calc(i));
				ans = min(ans,calc(d / i));
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
