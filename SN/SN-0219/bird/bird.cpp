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
const int N = 5005, mod = 1e9 + 7;

int dp[N][N], n, p, a[N], ans, c, pw[N * N];
void add(int &x, int y){(x + y >= mod) ? (x += y - mod) : (x += y);}
int Mod(int x){return (x % mod + mod) % mod;}
vector<int> num(5); map<vector<int>, int> mp; bool use[N], f[N];
void dfs(int x, int mn, int sum = 0){
	if(x == n + 1){
		if(mp[num]) return ;
		rep(i, 1, n){
			rep(j, i + 1, n){
				if(num[i] > num[j] && use[i] && use[j]){
					int w = num[i], y = num[j], mn = min(w, y), mx = max(w, y);
					if(i >= mn && mx >= j){return ;
					}
				}
				if(num[i] == j && !use[j]){
					return ;
				}
			}
		}
		ans += pw[sum]; mp[num] = 1;
//		cout << sum <<" ";
//		rep(i, 1, n) cout << num[i] << " "; cout << sum << "\n";
		return ;
	} num[x] = a[x];
	if(!f[x]) dfs(x + 1, x + 1, sum + a[x]); int o = 0;
	rep(i, mn, n) num[x] = i, o = f[x], f[x] = 1, use[x] = 1, dfs(x + 1, mn, sum + i), use[x] = 0, f[x] = o;
//	cout << "\n";
}
void Solve(){ mp.clear();
	cin >> n >> p; rep(i, 1, n) cin >> a[i];
	pw[0] = 1; rep(i, 1, n * n) pw[i] = pw[i - 1] * p % mod;
	dfs(1, 1); cout << ans << "\n"; ans = 0;
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T = 1;
	cin >>c >> T;
	while(T--){
		Solve();
	}
	return 0;
}

