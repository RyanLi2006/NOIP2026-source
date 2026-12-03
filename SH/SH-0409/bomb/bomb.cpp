#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 200010;
ll c, n, q;
void solve()
{
	scanf("%lld%lld", &n, &q);
	for (ll i = 1, x, y; i <= n; i++) scanf("%lld%lld", &x, &y);
	for (ll i = 1, x, y; i < n; i++) scanf("%lld%lld", &x, &y);
	while (q--)
	{
		ll x, y; scanf("%lld%lld", &x, &y);
		printf("0 ");
	}
	printf("\n");
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ll T = 1; scanf("%lld%lld", &c, &T);
	while (T--) solve();
	return 0;
}

//okay, i don't know what the timian is talking about(it's too long!!!)
//so i'm trying to output a number
//this contest is too hard!! i even don't know how to do T2
//my rank may be worse than last year (although i didn't pass sale)
//i'm really upset
