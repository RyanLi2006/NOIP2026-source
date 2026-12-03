#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll a,b;
inline ll calc(ll b,ll d)
{
	ll t = b / d;
	if(t * d == b) return t * d;
	else return (t + 1ll) * d;
}
void solve()
{
	cin >> a >> b;
	if(a == b) return cout << a << "\n",void(); 
	if(a > b) swap(a,b);
	ll c = b - a,ans = 1e18;
	for(ll i = 1; i * i <= c; i++) if(c % i == 0)
	{
		ll d = i,x = calc(b,d) - b;
		ll now = (a + x) / d * (b + x); ans = min(ans,now);
		d = c / i,x = calc(b,d) - b;
		now = (a + x) / d * (b + x); ans = min(ans,now);
	}
	cout << ans << "\n";
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c,T; cin >> c >> T; while(T--) solve();
	return 0;
}
