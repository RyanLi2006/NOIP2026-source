#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5005, MOD = 1e9 + 7;

int C, t, n, w, flg, ans, len;
int a[MAXN], b[MAXN], c[MAXN], p[MAXN], vis[MAXN];

int Pow(int a, int b){
	int r = 1;
	while (b){
		if (b & 1) r = 1ll * r * a % MOD;
		a = 1ll * a * a % MOD;
		b >>= 1;
	} return r;
}

void chk2(){
	if (flg) return;
	for (int i=1; i<=n; i++) b[i] = a[i];
	for (int i=1; i<=len; i++){
		int pos = p[i];
		if (c[pos] == 0) continue;
		int L = min(pos, c[pos]), R = max(pos, c[pos]);
		for (int j=L; j<=R; j++) b[j] = c[pos];
	}
	int f = 1;
	for (int i=1; i<=n; i++) f &= (b[i] == c[i]);
	flg |= f;
}

void gen(int s){
	if (flg) return;
	if (s == len + 1){ chk2(); return; }
	for (int i=1; i<=n; i++) if (vis[i] == 0) vis[i] = 1, p[s] = i, gen(s + 1), p[s] = 0, vis[i] = 0;
}

void chk(){
	int sum = 0, tot = 0;
	for (int i=1; i<=n; i++) vis[i] = p[i] = 0, sum += c[i];
	for (len=n; len>=0; len--){
		flg = 0, gen(1);
		tot |= flg;
		if (tot) break;
	}
	if (tot == 0) return;
	int res = Pow(w, sum);
	ans += res, ans %= MOD;
	/*cerr << "ok: ";
	for (int i=1; i<=n; i++) cerr << c[i] << " ";
	cerr << "\n";*/
}

void dfs(int s){
	if (s == n + 1){ chk(); return; }
	for (int i=0; i<=n; i++) c[s] = i, dfs(s + 1), c[s] = 0;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> C >> t;
	while (t--){
		cin >> n >> w; ans = 0;
		for (int i=1; i<=n; i++) cin >> a[i];
		dfs(1); cout << ans << "\n";
	}
	cerr << clock() * 1.0 / CLOCKS_PER_SEC << "\n";
	return 0;
}