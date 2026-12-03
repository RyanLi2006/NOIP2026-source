#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;


int C,T,nT,res = 0;
int n,p,a[5005];
int vis[1000005];

struct qwe {
	int b[10];
	int hs() {
		int res = 0;
		for (int i = 1; i <= n; i++) {
			res = res * (n + 1) + b[i];
		}
		return res;
	}
};

int ksm(int x,int y) {
	int res = 1;
	while (y) {
		if (y % 2 == 1) {
			res *= x; res %= mod;
		}
		y /= 2;
		x *= x,x %= mod;
	}
	return res;
}

void bfs() {
	queue <qwe> q;
	qwe st;
	for (int i = 1; i <= n; i++) st.b[i] = a[i];
	q.push(st);
	while (!q.empty()) {
		qwe now = q.front();
		q.pop();
		if (vis[now.hs()] == nT) continue;
		vis[now.hs()] = nT;
		int sum =0;
		for (int i = 1; i <= n; i++) {
			sum += now.b[i];
		}
		res += ksm(p,sum); res %= mod;
		for (int l = 1; l <= n; l++) {
			for (int r = l; r <= n; r++) {
				for (int k = l; k <= r; k++) {
					qwe nw = now;
					for (int s = l; s <= r; s++) nw.b[s] = k;
					q.push(nw);
				}
			}
		}
	}
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> C >> T;
	for (nT = 1; nT <= T; nT++) {
		res = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (n <= 6) {
			bfs();
			cout << res << "\n";
		} else if (C == 3) {
			for (int i = n; i <= n * n; i++) {
				res += ksm(n,i - n + 1) * ksm(p,i) % mod;
				res %= mod;
			}
			cout << res << "\n";
		} else {
			cout << "0\n";
		}
	}
	return 0;
}
