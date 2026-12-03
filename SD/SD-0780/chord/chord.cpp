# include<bits/stdc++.h>
# define int long long
using namespace std;
int num,t,a,b;
int gcd(int a,int b)
{
	if(a < b) swap(a,b);
	return (a % b) ? (gcd(b,a % b)) : b;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> num >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a == b)
		{
			cout << a << endl;
			continue;
		}
		if(a > b) swap(a,b);
		int g = __gcd(a,b);
		int ans = a / g * b;
		int c = b - a;
		c = c * (a / c + (bool)(a % c));
		int d = -1;
		for(int i = 1;i * i <= c;i++)
		{
			if(c % i) continue;
			int j = c / i;
			if(j > a)
			{
				d  = j;
			}
			if(i > a)
			{
				d = i;
				break; 
			}
		}
		if(d > a)
		{
			b+=d - a;
			a = d;
			g = __gcd(a,b);
			ans = min(ans,a / g * b);
		}
		cout << ans << endl;
	}
	return 0;
}
