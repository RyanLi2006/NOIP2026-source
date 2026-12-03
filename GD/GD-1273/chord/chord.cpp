#include<bits/stdc++.h>
#define int long long
using namespace std;

int a,b,ans;
void f(int t)
{
	for (int i=(b+t-1)/t*t;;i+=t)
	{
		if (__gcd(i/t,(a-b)/t)==1)
		{
			int x=i-b;
			ans=min(ans,(x*x+(a+b)*x+a*b)/t);
			return;
		}
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while (T--)
	{
		cin >> a >> b;
		if (a==b)
		{
			cout << a << '\n';
			continue;
		}
		ans=a/__gcd(a,b)*b; 
		if (a<b) swap(a,b);
		int t=a-b;
		for (int i=1;i<=sqrt(t);i++)
		{
			if (t%i==0)
				f(i),f(t/i);
		}
		cout << ans << '\n';
	}
	return 0;
}
