#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
typedef pair<int, int> pii;
#define vc vector
#define pb push_back
const int N = 5e3 + 5;
const int md = 1e9 + 7;
int a[N], n, cc, T, b[N], p;
bool c[N];
int qpow(int a, ll b) {
	int res = 1;
	while (b) {
		if (b & 1)
			res = 1ll * res * a % md;
		a = 1ll * a * a % md;
		b >>= 1;
	}
	return res;
}
int ans = 0;
void dfs(int x) {
	if (x > n) {
		bool flag = 1;
		for (int i = 1; i <= n; i++)
			c[i] = 0;
		for (int i = 1; i <= n; i++)
			if (a[i] != 0 && b[i] == 0) {
				flag = 0; 
			}
		for (int i = 1; i <= n; i++) {
			if (b[b[i]] == 0 && b[i] != 0)
				flag = 0;
		}
		for (int i = 1; i <= n; i++) {
			if (b[i] == 0 || b[i] == i || a[i] == b[i])
				continue;
			if (b[i] >= i) {
				for (int j = i; j <= b[i]; j++) {
					c[j] = 1;
				}
//				if (b[b[i]] <= i)
//					flag = 0;
			}
			if (b[i] <= i) {
				for (int j = i; j >= b[i]; j--) {
					c[j] = 1;
				}
//				if (b[b[i]] >= i) {
//					flag = 0;
//				}
			}
		}
		for (int i = 1; i <= n; i++) {
			if (b[i] == i || c[i] == 0)
				continue;
			if (b[i] == 0)
				flag = 0;
			if (b[i] >= i) {
				if (b[b[i]] <= i)
					flag = 0;
			}
			if (b[i] <= i) {
				if (b[b[i]] >= i) {
					flag = 0;
				}
			}
		}
		bool f = 1;
		for (int i = 1; i <= n; i++)
			if (a[i] != b[i])
				f = 0;
		if (f)
			flag = 1; 
//		cout << "b:\n";
//		for (int i = 1; i <= n; i++)
//			cout << b[i] << ' ';
//		cout << "\ncheck:" << flag << endl;
		if (flag == 0)
			return;
		ll sum = 0;
		for (int i = 1; i <= n; i++)
			sum += b[i];
		ans = (ans + qpow(p, sum)) % md;
		return;
	}
	for (int i = 0; i <= n; i++) {
		b[x] = i;
		dfs(x + 1);
	}
}
void slv() {
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	dfs(1);
	cout << ans << endl;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> cc >> T;
	while (T--)
		slv();
	return 0;
}

