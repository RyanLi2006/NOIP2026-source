#include<bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b, ans;
int gcd(int x, int y)
{
	if(!y) return x;
	return gcd(y, x % y);
}
void solve(int k)
{
	int ta = a, tb = b;
	if(ta % k) ta = (ta / k + 1) * k;
	if(tb % k) tb = (tb / k + 1) * k;
	ans = min(ans, ta * tb / gcd(ta, tb));
}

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
		cin >> a >> b;
		if(a > b) swap(a, b);
		c = b - a;
		if(!c) cout << a << endl;
		else 
		{
			ans = a * b / gcd(a, b);
			for(int i = 1; i * i <= c; i++)
			{
				if(c % i) continue;
				solve(i);
				solve(c / i);
			}
			cout << ans << endl;
		}
	}
	return 0;
} 
