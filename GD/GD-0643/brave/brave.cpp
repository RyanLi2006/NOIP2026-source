#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
int c, T, n, q;
long long a[N], b[N];
int find(long long pos) {
	if(b[1] > pos) return 1;
	else if(b[n] < pos) return n + 1;
	int L = 1, R = n;
	while(L + 1 < R) {
		int mid = (L + R) / 2;
		if(b[mid] > pos) R = mid;
		else L = mid;
	}
	return R;
}
void solve1() {
	while(q--) {
		long long val, pos, tm;
		cin >> val >> pos >> tm;
		bool v = 1;
		int j = find(pos), i = j - 1;
		while(tm >= 0) {
			if(v == 1 && j >= n + 1) break;
			else if(v == 0 && i <= 0) break;
			if(v == 1) {
				if(b[j] - pos > tm) break;
				if(a[j] <= val) val += a[j], j++;
				else v = 0;
				tm -= b[j] - pos, pos = b[j];
			}
			else {
				if(pos - b[i] > tm) break;
				if(a[i] <= val) val += a[i], i--;
				else v = 1;
				tm -= pos - b[i], pos = b[i];
			}
			if(a[i] > val && a[j] > val) break;
		}
		cout << val;
		if(q > 0) cout << " ";
	}
	cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> b[i];
		solve1();
	}
	
	
	return 0;
}
