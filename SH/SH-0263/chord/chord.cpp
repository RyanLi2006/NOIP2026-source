#include<bits/stdc++.h> 
using namespace std;
long long c,t,a,b,ans;
long long gcd(int x,int y)
{
	if (x % y == 0) return y;
	else return gcd(y,x%y);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	if (c < 10 || (c >= 13 && c <= 15))
	{
		while(t--)
		{
			cin >> a >> b;
			if (a > b) swap(a,b);
			ans = a * b / gcd(a,b);
			for (int i = 1;i <= b-a;i++)
			{
				ans = min(ans,(a+i)*(b+i)/gcd((a+i),(b+i)));
			}
			cout << ans << "\n";
		}
	}
	else if (c <= 12)
	{
		while(t--)
		{
			cin >> a >> b;
			cout << a*b << "\n";
		}
	}
	else if (c >= 16 && c <= 18)
	{
		while(t--)
		{
			cin >> a >> b;
			ans = a*b/gcd(a,b);
			if (a > b) swap(a,b);
			if (b/a == 1)
			{
				long long delta = b-a;
				long long p = delta-a%delta;
				ans = (a+p)*(b+p)/(gcd(a+p,b+p));
			}
			else
			{
				for (int k = b/a;k>=2;k--)
				{
					long long x = (b-k*a)/(k-1);
					if (x*(k-1) == (b-k*a))
					{
						ans = min(ans,b+x);
						break;
					}
				}
			}
			cout << ans << "\n";
		}
	}
	else
	{
		while(t--)
		{
			cin >> a >> b;
			ans = a*b/gcd(a,b);
			if (a > b) swap(a,b);
			if (b/a == 1)
			{
				long long delta = b-a;
				long long p = delta-a%delta;
				ans = (a+p)*(b+p)/(gcd(a+p,b+p));
			}
			else
			{
				for (int k = b/a;k>=2;k--)
				{
					long long x = (b-k*a)/(k-1);
					if (x*(k-1) == (b-k*a))
					{
						ans = min(ans,b+x);
						break;
					}
				}
			}
			cout << ans << "\n";
		}
	}
	return 0;
}
