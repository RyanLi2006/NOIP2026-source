#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 3e5 + 10;
int c, T, a, b;
int p[N];

int gcd(int a, int b)
{
	return b ? gcd(b, a % b) : a;
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while(T -- )
	{
		int a, b;
		cin >> a >> b;
		if(a > b)
			swap(a, b); 
		if(gcd(a, b) > 1)
		{
			cout << a * b / gcd(a, b) << '\n';
			continue;
		}
		int tp = b - a, cnt = 0;
		for(int i = 1; i * i <= tp; i ++ )
		{
			if(tp % i == 0)
			{
				p[++ cnt] = i;
				if(tp / i != i)
					p[++ cnt] = tp / i;
			}
		}
		sort(p + 1, p + cnt + 1); 
		int ans = a / gcd(a, b) * b;
		for(int i = 1; i <= cnt; i ++ )
		{
			int ss = (a + p[i] - 1) / p[i] * p[i] - a;
			int tt = (b + p[i] - 1) / p[i] * p[i] - b;
			if(ss != tt)
				continue;
			ans = min(ans, (a + ss) / gcd(a + ss, b + tt) * (b + tt)); 
		}
		cout << ans << endl; 
	}
	return 0;	
} 
