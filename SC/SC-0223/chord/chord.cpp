#include <bits/stdc++.h>
#define ll long long
#define Int __int128
#define pb push_back
#define rep(i,a,b) for(int (i)=(a); (i)<=(b); (i)++)
#define drep(i,a,b) for(int (i)=(a); (i)>=(b); (i)--)
using namespace std;
const int maxn = 1e9+5;
ll gcd (ll a , ll b){return b==0?a:gcd(b,a%b);}
ll lcm(ll a , ll b){return a*b/gcd(a,b);}
void Solve()
{
	ll a , b , ans = 1e18;
	cin >> a >> b;
	if(a>b)swap(a,b);
	ll d = abs(a-b);
	ans=lcm(a,b);
	ll tmp = min(d , 10000001ll);
	rep(i , 1 , tmp)
	{
		ll now = lcm(a+i,b+i);
		ans=min(ans,now);
	}
	if (a < d)
	{
		ll now = d - a;
		ans=min(ans , lcm(a+now,b+now));
	}
	else
	{
		ll now = a - (a%d);
		ans=min(ans , lcm(a+now,b+now));
	}
	cout << ans << "\n";
	return;
}
void Solve2()
{
	ll a , b , ans = 1e18;
	cin >> a >> b;
	if(a>b)swap(a,b);
	ll d = abs(a-b);
	ans=lcm(a,b);
	for (ll i = 1; i * i <= d; i++)
	{
		if (d % i)continue;
		ll t = a+(i-a%i);
		ll now = lcm(t,t+d);
		ans=min(ans , now);
		ll tmp = d/i;
		t = a+(tmp-a%tmp);
		now = lcm(t,t+d);
		ans=min(ans,now);
	}
	cout << ans << "\n";
	return;
}
signed main ()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c , t;
	cin >> c >> t;
	while(t--)Solve2();
	return 0;
}

/*
0 1
8 3

*/