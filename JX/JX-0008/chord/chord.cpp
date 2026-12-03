#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
	int a, b; cin >> a >> b;
	if(a == b) { cout << a << '\n'; return; }
	int d = abs(a - b);
	int ans = a * b;
	auto calc = [&](int a, int b, int c) -> int {
		int x = (a % c ? c - a % c : 0);
		return (a + x) * (b + x) / c;
	};
	for(int i = 1; i * i <= d; i++) {
		if(d % i == 0) {
			ans = min(ans, calc(a, b, i)), ans = min(ans, calc(a, b, d / i));
		}
	} cout << ans << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}

/*
I really want to say something but I can't say it out

This is my last chance to reach NOI

But you know, I failed

Hope Mr_Min gmh123456gmh 180700553dd and all of my friends succeed

My dream, ended

zongzhi jiushi xuanshou hou 3h de 16 fen
*/