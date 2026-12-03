#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int N = 1e6+5;
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll a,b,c,t;
ll y[N];

ll gcd(ll a,ll b)
{
	if (a < b) swap(a,b);
	if (b == 0) return a;
	return gcd(b,a%b);
}

void solvea()
{
	cin >> t;
	while (t--)
	{
		cin >> a >> b;
		cout << a*b << '\n';
	}
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> c;
	if (c >= 10 && c <= 12)
	{
		solvea();
		return 0;
	}
	cin >> t;
	while (t--)
	{
		ll ans = INF;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		if (a < b) swap(a,b);
		if (a-b == 1) 
		{
			cout << a*b << '\n';
			continue;
		}
		ll p = a-b;
		int cnt = 0;
		for (ll i = 1;i * i <= p;i++)
		{
			if (p%i == 0)
			{
				y[++cnt] = i;
				y[++cnt] = p/i;
			}
			if (i*i == p) cnt--;
		}
		sort(y+1,y+cnt+1);
//		for (int i = 1;i <= cnt;i++)
//		{
//			cout << y[i] << " ";
//		}
		int pos = cnt+1,l = 1,r = cnt;
		while (l <= r)
		{
			int mid = (l+r) >> 1;
			if (y[mid] >= b)
			{
				pos = mid;
				r = mid-1;
			}
			else l = mid+1;
		}
//		cout << pos << " ";
		if (pos <= cnt) a += y[pos]-b,b += y[pos]-b;
		else
		{
			ll cnt1 = 1;
			while (p*cnt1 < b) cnt1++;
			a += p*cnt1-b,b = p*cnt1;
		}
		cout << a*b/gcd(a,b) << '\n';
	}
	
	return 0;
}
