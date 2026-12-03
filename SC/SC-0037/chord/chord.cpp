#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, T, a, b, t, ans;

int gcd(int a, int b)
{
	if(!b) return a;
	return gcd(b, a % b);
}

void upd(int d)
{
	int x = min((d - a % d) % d, (d - b % d) % d);
	ans = min(ans, (a + x) * (b + x) / d);
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int i; 
	cin >> c >> T;
	
	while(T--)
	{
		cin >> a >> b;
		if(a < b) swap(a, b);
		ans = a * b / gcd(a, b);
		t = a - b;
		
		for(i = 1; i * i <= t; i++)
			if(t % i == 0)
				upd(i), upd(t / i);
		
		cout << ans << "\n";
	}

	return 0;
}

//100 pts AC 17 min