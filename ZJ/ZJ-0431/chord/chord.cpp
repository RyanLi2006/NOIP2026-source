#include <bits/stdc++.h>
#define File(x) (freopen(x".in", "r", stdin), freopen(x".out", "w", stdout))
#define N 2000006
#define ll long long
using namespace std;

#define chkmin(x, y) ((x) = min((x), (y)))

ll a, b, ans;

void work(ll d) {
	ll x = (d-a%d) % d;
	chkmin(ans, (a+x)/d*(b+x));
}

int main() {
	File("chord"), ios::sync_with_stdio(0), cin.tie(0);
	int TC, T; cin >> TC >> T;
	while(T--) {
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(a == b) {
			printf("%lld\n", a);
		} else {
			ll dt = b-a;
			ans = LLONG_MAX;
			for(int i=1 ; i*i<=dt ; i++) if(dt%i == 0)
				work(i), work(dt/i);
			printf("%lld\n", ans);
		}
	}
	return 0;
}