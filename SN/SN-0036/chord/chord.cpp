#include <bits/stdc++.h>
#define int long long
using namespace std;

int testid,test,x,y;

inline int calc(int d)
{
	if (x%d != y%d) return x*y;
	int add = (d-x%d)%d;
	return (x+add)*(y+add)/d;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0),cout.tie(0);
	cin >> testid >> test;
	while (test--)
	{
		cin >> x >> y;
		int d = abs(x-y),ans = x*y/__gcd(x,y);
		for (int i = 1;i*i <= d;i++)
		{
			if (d%i == 0) ans = min({ans,calc(i),calc(d/i)});
		}
		cout << ans << '\n';
	}
	return 0;
}
