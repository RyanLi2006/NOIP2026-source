#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b) swap(a,b);
		ans = 5e18;
		int num = b - a;
		if (num == 0) ans = a;
		for (int i = 1; i * i <= num; i++)
			if (num % i == 0)
			{
				int an = ((a + i - 1) / i) * i;
				int bn = an - a + b;
				ans = min(ans,an / i * bn);
				int tt = num / i;
				an = ((a + tt - 1) / tt) * tt;
				bn = an - a + b;
				ans = min(ans,an / tt * bn);
			}
		cout << ans << '\n';
	}
	return 0;
}