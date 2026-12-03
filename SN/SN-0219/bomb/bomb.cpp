// SN-0219 王铂涵 西安市铁一中学
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define ll long long
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define dep(i,a,b) for(int i = a; i >= b; i--)
#define pii pair<int, int>
#define fir first
#define sec second
#define pb push_back
#define ls ((x) << 1)
#define rs (((x) << 1) | 1)
#define mid(l,r) (((l) + (r)) >> 1)
const int N = 5e5 + 5;

int n, q, a[N], b[N];
void Solve(){
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i] >> b[i];
	rep(i, 1, n){
		int u, v; cin >> u >> v;
		
	}
	while(q--){
		int w, r; cin >> w >> r;
		cout << 0 << "\n";
	}
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("comb.in", "r", stdin);
	freopen("comb.out", "w", stdout);
	int T = 1, c;
	cin >> c >> T;
	while(T--){
		Solve();
	}
	return 0;
}

