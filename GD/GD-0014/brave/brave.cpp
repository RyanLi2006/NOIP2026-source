#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500005;
int c, T, a[N], n, q, x[N], s[N];
vector <int> fl[N], fr[N];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	ifstream fin("brave10.ans");
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);	
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) fl[i].clear(), fr[i].clear();
		for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
		x[0] = -1e18, x[n + 1] = 1e18, s[n + 1] = s[n];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int i = 0; i <= n; i++) fl[i].push_back(0);
		for(int i = 1; i <= n; i++){
			int t = i;
			while(t <= n && s[t] - s[i] < a[i]) fl[t++].push_back(i);
			t = i;
			while(t && s[i - 1] - s[t - 1] < a[i]) fr[t--].push_back(i); 
		}
		for(int i = 1; i <= n; i++) fr[i].push_back(n + 1);
		while(q--){
			int b, y, r, o; cin >> b >> y >> r;
			int id = lower_bound(x + 1, x + n + 1, y) - x;
			if(id > n){ cout << b << ' '; continue;}
			int lf = fl[id - 1].size() - 1, rf = 0, f = 1, L = id, R = id - 1;
			while(r){
				int nxr = fr[id][rf], nxl = fl[id - 1][lf];
				if(s[R] - s[L - 1] + b < min(a[L - 1], a[R + 1])) break;
				if(f == 1){
					if(r < x[nxr] - y){ R = max(R, upper_bound(x, x + n + 2, y + r) - x - 1); break;}
					r -= x[nxr] - y, R = nxr - 1, y = x[nxr];
					if(s[R] - s[L - 1] + b >= a[nxr]) R++, rf++;
					else f = -1;
				} else{
					if(r < y - x[nxl]){ L = min(L, lower_bound(x, x + n + 2, y - r) - x); break;}
					r -= y - x[nxl], L = nxl + 1, y = x[nxl];
					if(s[R] - s[L - 1] + b >= a[nxl]) L--, lf--;
					else f = 1;
				}
			}
			cout << b + s[R] - s[L - 1] << ' ';
		}
		cout << '\n';
	}
	return 0;
}
