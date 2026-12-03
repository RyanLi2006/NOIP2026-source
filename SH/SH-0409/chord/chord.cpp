#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll mygcd(ll a, ll b) { return (!b ? a : mygcd(b, a%b)); }
ll mylcm(ll a, ll b) { return a/mygcd(a, b)*b; }
void solve()
{
	ll a, b; scanf("%lld%lld", &a, &b);
	if (a > b) swap(a, b);
	if (a == b) return printf("%lld\n", a), void();
	ll ret = mylcm(b, a), lim = mylcm(b, a);
	for (ll i = 1; i*i <= b-a; i++)
		if ((b-a)%i == 0)
		{
			ll tmp = (a%(b-a) <= i ? i-a%(b-a) : (a+b-a-1)/(b-a)*(b-a)+i-a);
			if (i == b-a) tmp = (a+b-a-1)/(b-a)*(b-a)-a;
			if ((tmp+a)/i <= lim/(b+tmp)) ret = min(ret, (tmp+a)/i*(b+tmp));
			if ((b-a)/i != i)
			{
				ll j = (b-a)/i;
				ll tmp = (a%(b-a) <= j ? j-a%(b-a) : (a+b-a-1)/(b-a)*(b-a)+j-a);
				if (j == b-a) tmp = (a+b-a-1)/(b-a)*(b-a)-a;
				if ((tmp+a)/j <= lim/(b+tmp)) ret = min(ret, (tmp+a)/j*(b+tmp));
			}
		}
	printf("%lld\n", ret);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	ll c, T = 1; scanf("%lld%lld", &c, &T);
	while (T--) solve();
	return 0;
}
