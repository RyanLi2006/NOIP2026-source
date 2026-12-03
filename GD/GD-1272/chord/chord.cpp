#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
ll gcd(ll x,ll y)
{
	if(!y) return x;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(b%a == 0)
		{
			cout << b << "\n";
			continue;
		}
		ll p = gcd(a,b);
		ll ans1 = p * (a/p) * (b/p),ans2 = 1e18,ans3 = 1e18;
		if(b > 2*a) ans2 = b + (b-2*a);
		int l = sqrt(b);
		for(int i=1;i<=l+1;i++)
		{
			p = gcd(a+i,b+i);
			ans3 = min(ans3,p * ((a+i)/p) * ((b+i)/p));
		}
		cout << min({ans1,ans2,ans3}) << "\n";
	}
	return 0;
}
