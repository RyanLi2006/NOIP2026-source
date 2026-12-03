#include <bits/stdc++.h>
using namespace std;
long long c, T, n, a[20], s, p, pp, ans;
queue<long long> q;
set<long long> v;

long long ksm(long long aa, long long b, long long ppp) {
	long long tmp = 1;
	while (b > 0) {
		if (b % 2 == 1)
			tmp = (tmp * aa) % ppp;
		aa = (aa *aa) % ppp;
		b /= 2;
	}
	return tmp;
}

void hf(long long x) {
	for (int i = n; i >= 1; i--) {
		a[i] = x % 10;
		x /= 10;
	}
}

long long cl() {
	long long summ = 0;
	for (int i = 1; i <= n; i++) {
		summ += a[i];
		if (i < n)
			summ  = summ * 10;
	}
	return summ;
}

void bfs() {
	while (!q.empty()) {
		long long u = q.front();
		q.pop();
		hf(u);
		long long sum = 0;
		for (int i = 1; i <= n; i++) {
			sum = (sum + a[i]) ;
		}
		ans = (ans + ksm(p, sum, pp)) % pp;
		for (int i = 1; i <= n; i++) {
			for (int j = i; j >= 1; j--) {
				for (int k = j; k <= n; k++) {
					a[k] = i;
					if (k < i)
						continue;
					long long uu = cl();
					if (v.find(uu) != v.end())
						continue;
					v.insert(uu);
					q.push(uu);
				}
				hf(u);
			}
		}
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	pp = 1e9+7;
	for (int u = 1; u <= T; u++) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		s = cl();
		v.clear();
		ans = 0;
		q.push({s});
		v.insert({s});
		bfs();
		cout << ans << endl;
	}
	return 0;
}


//108 18   6