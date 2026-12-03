#include<bits/stdc++.h>
using namespace std;
#define int long long
int sc(int x, int y) {
	int lst[25], pt[25], nm = x, tot = 0;
	for(int i = 2; i * i <= x; i++) {
		if(nm % i == 0) {
			lst[++tot] = i, pt[tot] = 1, nm /= i;
			while(nm % i == 0) nm /= i, pt[tot]++;
		}
	}
	if(nm > 1) lst[++tot] = nm, pt[tot] = 1;
	int num[1005] = {}, len = 1, nxt = 1;
	num[0] = 1;
	for(int i = 1; i <= tot; i++) {
		int p = 1;
		for(int j = 1; j <= pt[i]; j++) {
			p *= lst[i];
			for(int k = 0; k < len; k++) num[nxt++] = num[k] * p;
		}
		len = nxt;
	}
	sort(num, num + len);
	int ans = 0;
	for(int i = len - 1; i >= 0; i--) {
		if(num[i] > y) ans = num[i];
		else break;
	}
	return x + ans;
}
void solve() {
	int a, b;
	cin >> a >> b;
	if(a < b) swap(a, b);
	int t = a - b;
	if(a % b == 0) {
		cout << a << '\n';
		return;
	}
	if(t < b && t) {
		cout << t * ((a - 1) / t + 1) * ((b - 1) / t + 1) << '\n';
	} else if(t) {
		cout << sc(t, b) << '\n';
	} else {
		cout << a << '\n';
	}
}
signed main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}