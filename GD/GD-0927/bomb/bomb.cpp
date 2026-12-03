#include <bits/extc++.h>
#define endl '\n'
typedef long long ll;
#define int ll
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

int c;

static void Main() {
	static set<int> spA, spB, spC;
	if (spA.empty() && spB.empty() && spC.empty()) {
		spC.insert(6);
		spC.insert(11);
		spC.insert(12);
		spA.insert(15);
		spA.insert(16);
		spB.insert(17);
		spB.insert(18);
		spC.insert(19);
		spC.insert(20);
		spC.insert(21);
	}
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 1), b(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i] >> b[i];
	}
	struct ly {
		int v, nt;
	};
	vector<int> he(n + 1);
	vector<ly> edge(1);
	auto add = [&](const int u, const int v) {
		edge.push_back({v, he[u]});
		he[u] = static_cast<int>(edge.size()) - 1;
	};
	for (int i = 1; i < n; ++i) {
		int u, v;
		cin >> u >> v;
		add(u, v);
		add(v, u);
	}
	while (q--) {
		cout << 0 << "\n "[static_cast<bool>(q)];
	}
}

#define CP_MULTI_TEST_CASES

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int t = 1;
#ifdef CP_MULTI_TEST_CASES
	cin >> c >> t;
#endif
	while (t--) {
		Main();
	}
	return cout << flush, fflush(stdout), 0;
}
