#include <bits/stdc++.h>
#define ll long long
#define in __int128
using namespace std;
int C;

ll a,b;

ll lcmmm(ll x,ll y)
{
	return x / __gcd(x,y) * y;
}

void solve()
{
	cin >> a >> b;
	if(a == b) {cout << a << "\n";return;}
	ll ans = 0;
	if(a > b) swap(a,b);
	if(b - a == 1)
	{
		ans = a * b;
		cout << ans << "\n";
		return;
	}
	ans = a / __gcd(a,b) * b;
//	cout << ans << "\n";
	ll cha = b - a;
	if(a <= cha)
	{
		ll z = INT_MAX;
		for(int i = 1;i * i <= cha;++ i)
		{
			if(cha % i != 0) continue;
			if(i >= a) z = min(z,i * 1ll);
			if(cha / i >= a) z = min(z,cha / i);
		}
//		cout << z << " " << cha << "\n";
		b += z - a;
		a = z;
		ans = min(ans,lcmmm(a,b));
	}else
	{
		ll z = a / cha + (a % cha != 0);
		cha *= z;
		b += cha - a;a = cha;
		ans = min(lcmmm(a,b),ans);
	}
	cout << ans << "\n";
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin >> C >> T;
	while(T --) solve();
	return 0;
}
//(a + x) * (b +x)/gcd(a+x,b+x)
/*
900000001 999999991
*/
