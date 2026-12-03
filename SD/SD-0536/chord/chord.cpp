#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//int timer=0;
// freeopen.
ll gcd(ll a, ll b) {
//	timer++;
	if (!b) return a;
	else if (!a) return b;
	else return gcd(b, a%b);
}
int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int t, c; cin >> c >> t; while (t--) {
		ll a, b; cin >> a >> b;
		if (a<b) swap(a, b);
		ull ans = a*b/gcd(a, b);
		ll delta = a-b;
		if (delta==0) {
			cout << a << '\n';
			continue;
		}
		for (ull i=1;i*i<=delta+1;i++) {
			if (!i||(delta%i==0)) {
				ull k=i;
				ull add=k-a%k;
				ull na=a+add, nb=b+add;
				ans=min(ans, na*nb/gcd(na, nb));
				k=delta/k;
				add=k-a%k;
				na=a+add, nb=b+add;
				ans=min(ans, na*nb/gcd(na, nb));
			}
		}
		cout << ans << '\n';
	}
//	cout << timer;
}

