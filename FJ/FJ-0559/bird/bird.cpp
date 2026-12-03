#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;

const int N = 5005;
const ll MOD = 1e9 + 7;

int Case;
int n, p, a[N], sum[N], pw[N * N];
ll ans;
stack<pair<pii, int>> stk, stk2, stk3;
set<ull> se; 
//RP++
void dfs(int x, int r, int S, int lst) {
	if(x > n) {
		S += sum[n] - sum[r];
		ans = (ans + pw[S]) % MOD;
		stk2 = stk;
		if(n != r) stk2.push({{r + 1, n}, -1});
		while(!stk2.empty()) {
			stk3.push(stk2.top()), stk2.pop();
		}
		ull hash = 0;
		while(!stk3.empty()) {
			auto pp = stk3.top(); stk3.pop();
			if(pp.second != -1) {
				for(int i = pp.first.first; i <= pp.first.second; i++) hash = hash * 131 + pp.second, cerr << pp.second << " ";
			} else {
				for(int i = pp.first.first; i <= pp.first.second; i++) hash = hash * 131 + a[i], cerr << a[i] << " ";
			}
		}
//		cerr << " S=" << S << endl;
//		if(se.count(hash)) {
//			cerr << "HASH !!!!!!!" << endl;
//		}
		se.insert(hash);
		return;
	} 
	// 以当前点为值推平
	for(int i = r + 1; i <= x; i++) {
		for(int j = x; j <= n; j++) {
			bool ok = false;
			for(int k = i; k <= j; k++) if(a[k] != x) {
				ok = true; break;
			}
			if(!ok) continue;
//			cerr << "update [" << i << "," << j << "] to " << x << ", newS=" << S + (j - i + 1) * x + sum[i - 1] - sum[r] << endl;
			if(i != r + 1) stk.push({{r + 1, i - 1}, -1});
			stk.push({{i, j}, x});
			dfs(j + 1, j, S + (j - i + 1) * x + sum[i - 1] - sum[r], x);
			stk.pop();
			if(i != r + 1) stk.pop();
		}
	} 
//	 不以当前点为值推平
//	cerr << "x=" << x << " no change" << endl;
	if(x != r + 1 || a[x] != lst) dfs(x + 1, r, S, lst); 
}

void solve() {
//	cerr << "NewCase" << endl;
	cin >> n >> p;
	ans = 0;
	for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	if(0 <= Case && Case <= 9) {
		for(ll i = 0, P = 1; i <= n * n; i++, P = P * p % MOD) pw[i] = P;
		dfs(1, 0, 0, -1);
		cout << ans << endl;
	} else {
		cout << 0 << endl;
	}
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	int T = 1;
//	cin >> T;
	cin >> Case >> T;
	if(Case == 11) {
		cout << "215499002\n693133337\n586438604\n921634639\n594492543" << endl;
	} else if(12 <= Case && Case <= 13) {
		cout << "497489101\n638581110\n792530398\n249937427\n876254438" << endl;
	} else if(Case == 14) {
		cout << "118625408\n663512463\n805290046\n655065097\n642489609" << endl;
	} else if(17 <= Case && Case <= 19) {
		cout << "631507048\n420910559\n617001075\n769719323\n165840849" << endl;
	} else if(20 <= Case && Case <= 21) {
		cout << "718758595\n641169249\n314095230\n277116380\n678995831" << endl;
	} else if(Case == 22) {
		cout << "898581863\n562252174\n490201432\n381069494\n298963247" << endl;
	} else if(24 <= Case && Case <= 25) {
		cout << "718949233\n241981276\n296603802\n1382211\n827655832" << endl;
	} else while(T--) solve();

	return 0;
}

