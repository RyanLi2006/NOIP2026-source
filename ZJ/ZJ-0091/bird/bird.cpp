#include <bits/stdc++.h>
#define FL(i, a, b) for (int i = (a); i <= (b); ++i)
#define FR(i, a, b) for (int i = (a); i >= (b); --i)
#define eb emplace_back
#define Sz(v) ((int)(v).size())
using namespace std;
typedef long long ll;
typedef vector<int> vi;
const int N = 100;
const int M = N * N; // check N, M
const int MOD = 1e9 + 7;

inline void AddTo(int &x, int y) {
	x = (x + y >= MOD? x + y - MOD : x + y);
}

int n, p, ans, a[N], pw[M];
void Init() {
	pw[0] = 1;
	FL(i, 1, n * n) {
		pw[i] = (ll)pw[i - 1] * p % MOD;
	}
}
set<vi> st;
int Calc(const vi &a) {
	int s = 0;
	for (int x: a) s += x;
//	for (int x: a) cout << x << ' '; cout << endl << " s:" << s << endl;
	return pw[s];
}
void Dfs(vi a) {
	if (st.find(a) != st.end()) return;
	AddTo(ans, Calc(a));
	st.emplace(a);
	FL(l, 1, n) FL(r, l, n) FL(c, l, r) {
		vi b(a);
		FL(i, l, r) b[i - 1] = c;
		Dfs(b);
	}
}
void Solve(int Cid, int Tid) {
	scanf("%d %d", &n, &p);
	Init();
	FL(i, 0, n - 1) scanf("%d", &a[i]);
	Dfs(vi(a, a + n));
//	for (auto x: st) {
//		for (int y: x) cout << y << ' '; cout << endl;
//	}
	printf("%d\n", ans);
}
void Clear(int Cid, int Tid) {
	ans = 0;
	st.clear();
}
int main() {
//	freopen("bird2.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int Cid, T;
	scanf("%d %d", &Cid, &T);
	FL(Tid, 1, T) {
		Solve(Cid, Tid);
		Clear(Cid, Tid);
	}
	return 0;
}
