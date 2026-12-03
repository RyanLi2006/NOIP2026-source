#include <bits/stdc++.h>
using namespace std;
using ll = long long; using uint = unsigned int; using ld = long double;
using pii = pair<int, int>; using pll = pair<ll, ll>;
template<typename T1, typename T2>
bool chkmin(T1 &a, const T2 &b) { return (b < a) ? (a = b, true) : (false); }
template<typename T1, typename T2>
bool chkmax(T1 &a, const T2 &b) { return (b > a) ? (a = b, true) : (false); }
void fileIO(const string &x) { freopen((x + ".in").c_str(), "r", stdin); freopen((x + ".out").c_str(), "w", stdout); }

int test_case, test_id;

const ll M = 1e9 + 7;

ll qp(ll a, ll b) {
	ll r = 1;
	for (; b; b >>= 1, a = a * a % M) if (b & 1) r = r * a % M;
	return r;
}

void solution() {
	int n; ll p; cin >> n >> p;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; i++) cin >> a[i];
	vector<ll> pw(n + 1, 1), L(n + 1, 1), R(n + 1), h(n + 1), c(n + 1);
	ll ip = qp(p, M - 2), v = 1;
	for (int i = 1; i <= n; i++) {
		pw[i] = pw[i - 1] * p % M; v = v * ip % M;
		L[i] = (L[i - 1] + v) % M; R[i] = (R[i - 1] + pw[i]) % M;
	}
	h[0] = 1;
	for (int m = 1; m <= n; ++m) {
		ll s = h[m - 1] * L[m - 1] % M;
		if (m >= 2) s = (s - h[m - 2] * R[m - 2] % M * L[m - 2] % M + M) % M;
		for (int j = 1; j < m; ++j) {
			int g = m - 1 - j;
			s = (s - c[j] * h[g] % M * L[g] % M + M) % M;
		}
		c[m] = s; s = h[m - 1] * R[m - 1] % M;
		for (int j = 1; j <= m; ++j) s = (s + c[j] * h[m - j]) % M;
		h[m] = s;
	}
	vector<ll> f(n + 1), d(n + 1); f[0] = 1; v = 1;
	for (int j = 1; j <= n; ++j) {
		ll s = 0, t = 0;
		for (int i = 0; i < j; ++i) {
			ll z = (f[i] + (a[i] >= j ? d[i] : 0)) * h[j - i - 1] % M;
			s = (s + z) % M;
			if (a[j] <= i) t = (t + z) % M;
		}
		v = v * ip % M; ll w = pw[a[j]] * v % M;
		f[j] = t * w % M; d[j] = s * w % M;
	}
	ll ans = 0;
	for (int i = 0; i <= n; i++) ans = (ans + f[i] * h[n - i]) % M;
	ll real_ans = ans * qp(p, 1ll * n * (n + 1) / 2) % M;
	cout << real_ans << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	fileIO("bird");
	int test_num; cin >> test_id >> test_num;
	for (test_case = 1; test_case <= test_num; test_case++) solution();
	
	return 0;
}
