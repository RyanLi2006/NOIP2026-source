#include <bits/stdc++.h>
#define int long long

using namespace std;

int c,t;
int m,n;
int ans = LLONG_MAX;
int sub;
int get_ans(int r)
{
	int sub2 = sub / r;
	int a1 = ceil(m * 1.0 / r);
	int a2 = a1 - sub2;
	int s = a1 * r,t = a2 * r;
	//printf("s = %lld t = %lld s - m = %lld t = n = %lld ans = %lld\n",s,t,s-m,t-n,s*t/r);
	return (s * t / r);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for (int i = 1;i <= t;i++)
	{
		ans = LLONG_MAX;
		cin >> m >> n;
		if (m < n) swap(m,n);
		if (m == n) ans = m;
		sub = m - n;
		for (int j = 1;j * j <= sub;j++)
		{
			if (sub % j == 0)
			{
				ans = min(ans,get_ans(j));
				ans = min(ans,get_ans(sub / j));
			}
		}
		
		cout << ans << endl;
	}
	return 0;
}
