#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll a, b, cha, ans;

ll gcdd(ll a, ll b)
{
	ll aa = max(a, b), bb = min(a, b);
	ll modd = aa % bb;
	if(modd == 0)
	{
		return bb;
	}
	return gcdd(bb, modd);
}

ll bei(ll a, ll b)
{
	return a*b/gcdd(a, b);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a % b == 0)
		{
			cout << a << "\n";
			continue;
		}
		if(b % a == 0)
		{
			cout << b << "\n";
			continue;
		}
		cha = abs(a-b);
		if(cha == 1)
		{
			cout << a*b << "\n";
			continue;
		}
		if(cha > min(a,b))
		{
			while(cha%2==0&&cha/2>min(a,b))
			{
				cha/=2;
			}
			while(cha%3==0&&cha/3>min(a,b))
			{
				cha/=3;
			}
			for(int i=1;i<=min(a,b);i++)
			{
				if(cha*i>max(a,b))
				{
					ans = cha*i;
					break;
				}
			}
			cout << ans << "\n";
		}
		if(cha < min(a,b))
		{
			ans = bei(a, b);
			cout << ans << "\n";
		}
	}
	return 0;
}