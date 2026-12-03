#include <iostream>
#include <map>
#define NAME "bird1"

using namespace std;
typedef long unsigned long lul;
typedef long long ll;
constexpr lul MOD = 1000000007;

void mian();

int main() {
	freopen(NAME ".in", "r", stdin);
	freopen(NAME ".out", "w", stdout);

	int c, t;
	cin >> c >> t;
	while (t--) mian();	

	fclose(stdin);
	fclose(stdout);

	return 0;
}

int n, as[16], bs[16][16];
ll p, pws[256];
map<lul, lul> mm;

void dfs(int depth) {
	lul ha = 0, mul = 1, sm = 0;
	for (int i = 0; i < n; i++) {
		sm += bs[depth][i] + 1;
		if (sm >= MOD) sm -= MOD;
		ha += mul * (bs[depth][i] + 3);
		mul *= 7891;
	}
//	if (!mm.count(ha)) {
//		for (int i = 0; i < n; i++) {
//			cerr << bs[depth][i] + 1 << " ";
//		} cerr << " " << pws[sm] << "\n";
//	}
	mm[ha] = pws[sm];
	for (int l = 0; l < n; l++) {
		for (int r = 1; r < n + 1; r++) {
			for (int i = l; i < r; i++) {
				for (int j = l; j < r; j++) {
					bs[depth + 1][j] = i;
				}
				dfs(depth + 1);
				for (int j = l; j < r; j++) {
					bs[depth + 1][j] = bs[depth][j];
				}
			}
		}
	}
}

void mian() {
	cin >> n >> p;
	for (int i = 0; i < n; i++) {
		cin >> as[i]; as[i]--;
		bs[0][i] = as[i];
	}
	pws[0] = 1;
	for (int i = 0; i < n * n; i++) {
		pws[i + 1] = pws[i] * p % MOD;
	}
	mm.clear();
	dfs(0);
	lul ans = 0;
	for (pair<lul, lul> p : mm) {
		ans += p.second;
	}
	cout << ans << "\n";
	cerr << "ans:" << ans << "\n";
}
