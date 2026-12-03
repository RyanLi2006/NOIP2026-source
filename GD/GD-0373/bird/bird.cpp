#include<bits/stdc++.h>
#define fs first
#define sc second
#define int long long
using namespace std;

const int mod = 1e9 + 7;

int c, T, n, p, ans;

int qpow(int u, int x){
	int tmp = u, res = 1;
	while(x > 0){
		if(x & 1) res = (res * tmp) % mod;
		tmp = (tmp * tmp) % mod;
		x >>= 1;
	}
	return res;
}

int Hash(vector<int> v){
	int m = 131, res = 0;
	for(int i : v){
		res = (res + i * m) % mod;
		m = (m * 131) % mod;
	}
	return res;
}

map<int, bool> mp;

void dfs(vector<int> v){
	
	int h = Hash(v);
	if(mp[h]) return;
	else{
		mp[h] = 1;
		int res = 0;
		for(int i : v) res += i;
		ans = (ans + qpow(p, res)) % mod;
	}
	
	for(int l = 0;l < n;l++){
		for(int r = l;r < n;r++){
			for(int x = l;x <= r;x++){
				vector<int> nv(n);
				for(int i = 0;i < n;i++){
					if(i >= l && i <= r) nv[i] = x + 1;
					else nv[i] = v[i];
				}
				dfs(nv);
			}
		}
	}
	
}

signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin >> c >> T;
	while(T--){
		
		cin >> n >> p;
		vector<int> v(n);
		for(int i = 0;i < n;i++) cin >> v[i];
		mp.clear();
		ans = 0;
		dfs(v);
		cout << ans << "\n";
		
	}
	
	return 0;
	
}
