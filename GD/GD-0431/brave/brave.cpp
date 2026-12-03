#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
const int N = 1e6 + 7;
const ll oo = 4E18 + 7;
ll a[N], x[N]; int n, Q;

ll play() {
	ll power, startx, tim;
	cin >> power >> startx >> tim;
	int i = lower_bound(x + 1, x + n + 1, startx) - x;
	if(i == n + 1) return power;
	tim -= x[i] - startx;
	if(tim < 0) return power;
	int l = i - 1, r = i;
	while(power >= a[r]) {
		if(tim < 0) return power;
		power += a[r];
		tim -= x[r + 1] - x[r];
		++ r;
		if(tim < 0) return power; 
	}
	int f = 0;
	while(1) {
		tim -= x[r] - x[l];
		if(tim < 0) return power;
		if(power < a[l]) ++ f; else f = 0;
		if(f == 3) return power;
		while(power >= a[l]) {
			power += a[l];
			tim -= x[l] - x[l - 1];
			if(tim < 0) return power;
			l --;
		}
		tim -= x[r] - x[l];
		if(tim < 0) return power;
		if(power < a[r]) ++ f; else f = 0;
		if(f == 3) return power;
		while(power >= a[r]) {
			power += a[r];
			tim -= x[r + 1] - x[r];
			if(tim < 0) return power;
			r ++;
		}
		if(tim < 0) return power;
	}
}
void solve() {
	cin >> n >> Q;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n) cin >> x[i];
	x[0] = -oo;
	x[n + 1] = oo;
	while(Q --) {
		cout << play() << " ";
	} cout << "\n";
}

int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T --) {
		solve();
	}
	return 0;
}

