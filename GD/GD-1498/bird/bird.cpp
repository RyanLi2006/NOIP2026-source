#include<bits/stdc++.h>
#define int long long
#define deb(x) cerr << #x << " : " << x << endl
#define fastio() ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define infile(x) freopen(#x".in", "r", stdin)
#define outfile(x) freopen(#x".out", "w", stdout)
#define File(x) infile(x), outfile(x)
using namespace std;
const int N = 7, mod = 1e9 + 7;
int a[N], pos[N], ans;
int n, p;
bool hsh[1000010];
bool used[N];
int ksm(int x, int y){
	int res = 1;
	while(y){
		if(y&1) res = (res * x) % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
void dfs(int cur){
//	deb(cur);
//	deb(n);
	if(cur == n + 1){
		int he = 0, hash = 0;;
		for(int i = 1; i <= n; i ++){
			hash *= 10;
			hash += pos[i];
			he += pos[i];
		}
		if(!hsh[hash]){
			hsh[hash] = 1;
			ans = (ans + ksm(p, he)) % mod;
			int dd = ksm(p, he);
		}
		return ;
	}
	dfs(cur + 1);
	for(int l = 1; l <= n; l ++){
		for(int r = l; r <= n; r ++){
			for(int col = l; col <= r; col ++){
				int tmp[N];
				for(int i = l; i <= r; i ++){
					tmp[i] = pos[i];
				}
				for(int i = l; i <= r; i ++){
					pos[i] = col;
				}
				dfs(cur + 1);
				for(int i = l; i <= r; i ++){
					pos[i] = tmp[i];
				}
			}
		}
	}
}
void dfs2(int cur){
	if(n + 1== cur){
		int minn[N], maxn[N];
		for(int i = 1; i <= n; i ++){
			maxn[i] = 1, minn[i] = n;
		}
		for(int i = 1; i <= n; i ++){
			maxn[pos[i]] = max(maxn[pos[i]], i);
			minn[pos[i]] = min(minn[pos[i]], i);
		}
		vector<pair<int, int> > v;
		for(int i = 1; i <= n; i ++){
			v.push_back({maxn[i], minn[i]});
			maxn[i] = max(maxn[i], i), minn[i] = min(minn[i], i);
			v.push_back({maxn[i], minn[i]});
		} 
		for(int i = 0; i < v.size() - 1; i ++){
			for(int j = i + 1; j < v.size(); j ++){
				int al = v[i].first, ar = v[i].second, bl = v[j].first, br = v[j].second;
				if(al < bl && bl < ar && ar < br){
					return ;
				} if(bl < al && al < br && br < ar) return ;
			}
		}
		int he = 0;
		for(int i = 1; i <= n; i ++){
			he += pos[i];
		}
		ans = (ans + ksm(p, he)) % mod;
		return ;
	}
	for(int i = 1; i <= n; i ++){
		pos[cur] = i;
		dfs2(cur + 1);
	}
}
void solve(){
	memset(hsh, 0, sizeof hsh);
	memset(used, 0, sizeof used);
	cin >> n >> p;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
		pos[i] = a[i];
	}
	ans = 0;
	dfs(1);
	cout << ans << endl;
}
signed main(){
	File(bird);
	fastio();
	int cid, T;
	cin >> cid >> T;
	while(T--) solve();
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
