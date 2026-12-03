#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace __gnu_pbds;
#define int long long
#define ull unsigned long long
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int N = 5e3 + 5;
const ull bas = 19491001;
const int mod = 1e9 + 7;

bool bst;
int qpow(int x,int y){
	int res = 1;
	while (y){
		if (y & 1) res = res * x % mod;
		x = x * x % mod;y /= 2;
	}return res;
}
int n,p,ans;
int a[N],b[N];
gp_hash_table<ull,int> mp;
ull get_hash(){
	ull sum = 0;
	for (int i = 1;i <= n;i++) sum = sum * bas + b[i];
	return sum;
}
void get(){
	int num = 0;
	for (int i = 1;i <= n;i++) num += b[i];
	ans = (ans + qpow(p,num)) % mod;
}
void dfs(){
	ull sum = get_hash();
//	cerr << sum << "\n";
	if (mp[sum]) return;
	get();mp[sum] = 1;
	vector<int> tmp;tmp.push_back(0);
	for (int i = 1;i <= n;i++) tmp.push_back(b[i]);
	for (int l = 1;l <= n;l++){
		for (int r = l;r <= n;r++){
			for (int k = l;k <= r;k++){
				for (int p = l;p <= r;p++) b[p] = k;
				dfs();
				for (int p = l;p <= r;p++) b[p] = tmp[p];
			}
		}		
	}
}
void solve(){
	cin >> n >> p;mp.clear();ans = 0;
	for (int i = 1;i <= n;i++) cin >> a[i],b[i] = a[i];
	dfs();
	cout << ans << "\n";
}
bool bed;
signed main(){
	cerr << (&bst - &bed) / 1024.0 / 1024.0 << "\n";
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int cid,T;cin >> cid >> T;while (T--) solve();
	return 0;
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
