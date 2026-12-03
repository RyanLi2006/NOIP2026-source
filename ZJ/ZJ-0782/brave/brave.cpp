#include <bits/stdc++.h>
using namespace std;
const int N =  5e5 + 10;
long long C, T, n, Q, g, x, t, f, a[N], b[N], vis[N], q[N], s[N];
long long find(long long x){
	long long l = 0, r = n, mid;
	while (l < r){
		mid = (l + r + 1) / 2;
		if (b[mid] <= x) l = mid;
		else r = mid - 1;
	}
	return l;
}
long long find2(long long x){
	long long l = 0, r = n, mid;
	while (l < r){
		mid = (l + r + 1) / 2;
		if (q[mid] <= x) l = mid;
		else r = mid - 1;
	}
	return l;
}
void MAIN(){
	cin >> n >> Q, b[0] = -1e18;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= n; i ++) cin >> b[i];
	if (C <= 17 && C >= 15){
		q[1] = a[1], s[1] = a[1];
		long long sum = a[1] * 2, num = a[1];
		for (int i = 2; i <= n; i ++){
			q[i] = max(sum, a[i]) - num;
			sum = max(sum, a[i]) + a[i], num += a[i];
			s[i] = num;
		}
		while (Q --){
			cin >> g >> x >> t;
			long long idx = find(x + t);
			long long idx2 = find2(g);
			idx = min(idx, idx2);
			cout << s[idx] + g;
			if (Q) cout << " ";
		}
		cout << '\n';
		return ;
	}
	while (Q --){
		cin >> g >> x >> t, f = 1;
		long long idx = find(x), nxt, l, r, ll, lr;
		if (b[idx + 1] - x > t){
			cout << g;
			if (Q) cout << " ";
			continue;
		}
		t -= (b[idx + 1] - x);
		if (g < a[idx + 1]) f = 0;
		else g += a[idx + 1], vis[idx + 1] = 1;
		idx += 1, l = idx, r = idx;
		while (t > 0){
//			cout << t << " " << g << " " << idx << " " << vis[idx - 1] << " \n";
			if (f == 1){
				if (idx >= n) break;
				if (vis[idx + 1]){
					idx += 1;
					continue;
				}
				if (abs(b[idx + 1] - b[idx]) > t) break;
				t -= abs(b[idx + 1] - b[idx]);
				if (g < a[idx + 1]) f = 0, idx += 1;
				else g += a[idx + 1], idx += 1, r = max(r, idx), vis[idx] = 1;
			}
			if (f == 0){
				if (idx <= 1) break;
				if (vis[idx - 1]){
					idx -= 1;
					continue;
				}
				if (abs(b[idx - 1] - b[idx]) > t) break;
				t -= abs(b[idx - 1] - b[idx]);
				if (g < a[idx - 1]) f = 1, idx -= 1;
				else g += a[idx - 1], idx -= 1, l = min(l, idx), vis[idx] = 1;
			}
			if (l == ll && r == lr) break;
			ll = l, lr = r;
		}
		for (int i = l; i <= r; i ++) vis[i] = 0;
		cout << g;
		if (Q) cout << " ";
	}
	cout << '\n';
	return ;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while (T --) MAIN();
	return 0;
}

