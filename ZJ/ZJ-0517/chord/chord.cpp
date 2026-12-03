#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll c, t;

ll gcd1(ll a, ll b)
{
	if (b == 0)
		return a;
	return gcd1(b, a%b);
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while(t --)
	{
		ll a, b;
		cin >> a >> b;
		if(b > a)	swap(a, b);
		ll c = abs(a-b);
		if (c == 0)
		{
			cout << a << '\n';
			continue;
		}
		ll ans = a/gcd1(a, b)*b;
//		cout << c << ":::\n";
		for (ll i = 1; i*i <= c; ++i)
		{
			if (c%i == 0)
			{
				ll maxa = ((a-1)/i+1)*i;
				ll maxb = maxa - a + b;
				ans = min(ans, maxa/gcd1(maxa, maxb)*maxb);
//				cout <<i<<":"<< maxa << ' '<< maxb <<" " << gcd1(maxa, maxb)<< '\n';
				
				ll tmp = c/i;
				maxa = ((a-1)/tmp+1)*tmp;
				maxb = maxa - a + b;
				ans = min(ans, maxa/gcd1(maxa, maxb)*maxb);
//				cout <<tmp<<":"<< maxa << ' '<< maxb <<" " << gcd1(maxa, maxb)<< '\n';
			}
		}
		ll i = c;
		ll maxa = ((a-1)/i+1)*i;
		ll maxb = maxa - a + b;
		ans = min(ans, maxa/gcd1(maxa, maxb)*maxb);
//		cout << maxa << ' '<< maxb <<" " << gcd1(maxa, maxb)<< '\n';
		cout << ans << '\n';
	}
	return 0;
}