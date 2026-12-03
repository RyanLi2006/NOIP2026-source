#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read();
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c = read(),t = read();
	while(t--)
	{
		ll a = read(),b = read();
		if(a > b) swap(a,b);
		if(a == b) {cout << b << "\n";continue;}
		ll det = b - a;
		if(a <= det)
		{
			ll x = sqrt(det),minl = 0x3f3f3f3f3f3f3f3f;
			for(ll i=1;i<=x;i++)
			{
				if(det % i) continue;
				if(i >= a) minl = min(minl,i-a);
				if(det / i >= a) minl = min(minl,det / i - a);
			}
			cout << b + minl << "\n";
		}
		else
		{
			if(__gcd(a,b) == det) {cout << a * b / det << "\n";continue;}
			ll k = b / det;
			ll ans = k * (k+1) * det;
			if(k == 2 and det % 2 == 0)
			{
				ll p = (a + det/2 - 1) / (det / 2);
				ans = min(ans,p * (p+2) * det / 2);
			}
			cout << ans << "\n";
		}
	}
	return 0;
}

ll read()
{
	ll s = 0,f = 1;
	char ch = getchar();
	while(!isdigit(ch))
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(isdigit(ch))
	{
		s = s * 10 + ch - '0';
		ch = getchar();
	}
	return s*f;
}
