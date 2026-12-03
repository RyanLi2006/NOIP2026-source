#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 5, Mod = 1e9 + 7;
using ull = unsigned long long;
int cid, T, n, p, ans, a[N];
int qpow(int a, int k){
	return k ? qpow(a * a % Mod, k >> 1) * (k & 1 ? a : 1) % Mod : 1;
}
set<ull> s;
bool add(){
	int sum = 0; ull hsh = 0;
	for(int i=1; i<=n; i++){
		sum += a[i]; hsh = hsh * 1331 + (a[i] ^ 0x9e3779b97f4a7c15ull);
	}
	if(s.count(hsh)) return false;
	(ans += qpow(p, sum)) %= Mod, s.insert(hsh);
	return true;
}
void dfs(){
	if(!add()) return;
	for(int x=1; x<=n; x++){
		for(int l=1; l<=x; l++){
			for(int r=x; r<=n; r++){
				vector<int> b(a, a + 1 + n);
				for(int i=l; i<=r; i++) a[i] = x;
				dfs();
				for(int i=l; i<=r; i++) a[i] = b[i];
			}
		}
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	for(cin >> cid >> T; T --> 0;){
		cin >> n >> p;
		for(int i=1; i<=n; i++) cin >> a[i];
		ans = 0; s = {}; dfs();
		cout << ans << "\n";
	}
	return 0;
}
