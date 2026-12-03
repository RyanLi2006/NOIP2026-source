#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 5005;
const int KmaxN = 1e6 + 5;
const ll P = 1e9 + 7;

ll fast_power(ll a, ll b) {
	ll c = 1;
	for (; b; b >>= 1) {
		if (b & 1) c = c * a % P;
		a = a * a % P;
	}
	return c;
}

int ct, _;
int n;
ll xmz;
int a[N];
int pw10[10];
bool f[KmaxN];

void solveI() {
	memset(f, false, sizeof f);
	int st = 0;
	for (int i = 1; i <= n; i++) st = st * 10 + a[i];
	queue<int> q;
	q.emplace(st);
	ll ans = 0;
	for (; !q.empty();) {
		int x = q.front(); q.pop();
		if (f[x]) continue;
		f[x] = true;
		int xx = x, sum = 0;
		for (; xx; xx /= 10) sum += xx % 10;
		ans = (ans + fast_power(xmz, sum)) % P;
		for (int k = 1; k <= n; k++) {
			for (int l = k; l >= 1; l--) {
				int y = 0;
				for (int i = 1; i < l; i++) y = y * 10 + x / pw10[n - i] % 10;
				for (int r = k; r <= n; r++) {
					int z = y;
					for (int j = l; j <= r; j++) z = z * 10 + k;
					for (int j = r + 1; j <= n; j++) z = z * 10 + x / pw10[n - j] % 10;
					if (!f[z]) q.emplace(z);
				}
			}
		}
	}
	printf("%lld\n", ans);
	return ;
}

void solve() {
	scanf("%d%lld", &n, &xmz);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	if (ct <= 2) {
		solveI();
		return ;
	}
	solveI();
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	pw10[0] = 1;
	for (int i = 1; i <= 9; i++) pw10[i] = pw10[i - 1] * 10;
	scanf("%d%d", &ct, &_);
	for (; _--; solve());
	return 0;
}
/*
bird
*/
