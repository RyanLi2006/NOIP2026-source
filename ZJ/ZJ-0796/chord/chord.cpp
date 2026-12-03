#include<bits/stdc++.h>
using namespace std;
#define int long long

int gcd(int a,int b)
{
	if(b == 0)
	{
		return a;
	}
	a %= b;
	return gcd(max(a,b),min(a,b));
}

int lcm(int a,int b)
{
	int gcdd = gcd(max(a,b),min(a,b));
	return a / gcdd * b;
}

signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,t;
	cin >> C >> t;
	while(t--)
	{
		int a,b;
		cin >> a >> b;
		if(b > a)
		{
			swap(a,b);
		}
		int c = a - b;
		if(a % b == 0)
		{
			cout << a << '\n';
			continue;
		}
		if(c == 0)
		{
			cout << a << '\n';
			continue;
		}
		int ans = a * b;
		for(int i = 1;i * i <= c;i++)
		{
			if(c % i == 0)
			{
				int now = i;
				int x = a,y = b;
				if(x % now != 0)
				{
					x = ((x / now) + 1) * now;
				}
				if(y % now != 0)
				{
					y = ((y / now) + 1) * now;
				}
				ans = min(ans,lcm(x,y));
				now = c / i;
				x = a,y = b;
				if(x % now != 0)
				{
					x = ((x / now) + 1) * now;
				}
				if(y % now != 0)
				{
					y = ((y / now) + 1) * now;
				}
				ans = min(ans,lcm(x,y));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
