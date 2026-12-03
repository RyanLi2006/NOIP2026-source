#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	if (b == 0) return a;
	return gcd(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b,m,maxx,minn;
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		m = abs(a-b);
		maxx = max(a,b);
		minn = min(a,b);
		if (maxx % minn == 0)
		{
			cout << maxx << endl;
			continue;
		}
		if (m < minn)
		{
			int f = (minn+m-1)/m*m;
			maxx = maxx+(f-minn);
			minn = f;
			cout << minn*maxx/m << endl;
			continue;
		}
		for (int i = sqrt(m);i > 1;i--)
		{
			while (m % i == 0 && m / i >= minn)
			{
				m /= i;
			}
		}
		cout << maxx+(m-minn) << endl;
	}
	return 0;
}