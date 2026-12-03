#include <bits/stdc++.h>
#define ll long long
ll c,t;
using namespace std;
ll gcd(ll x,ll y){return y?gcd(y,x%y):x;}
ll lmt(ll a,ll b){return a/gcd(a,b)*b;}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		ll ans = 99999999999999999;
		ll a,b;
		cin >> a >> b;
		if(a==b)
		{
			cout << a << "\n";
			continue;
		}
		if(a > b)
		{
			ll c = a;
			a = b;
			b = c;
		}
		if(lmt(a,b)== b)
		{
			cout << b << "\n";
			continue;
		}
		ll x = b - a,r = 0;
		if(x == 1)
		{
			cout << a*b << "\n";
			continue;
		}
		/*for(ll i = 1;;i++)
		{
			r = i*x;
			if(r>=b)
			{
				break;
			}
		}*/
		r = (b/x+1)*x;
		//cout << r;
		for(ll i = b;i<=r;i++)
		{
			ll m = lmt(i,i-x);
			ans = min(ans,lmt(i,i-x));
			if(m==i)
			{
				break;
			}
		}
		cout << ans << "\n";
	}
}
