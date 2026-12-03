#include <bits/stdc++.h>
#define fastio std::ios::sync_with_stdio(false) , std::cin.tie(0) , std::cout.tie(0);
#define pb push_back
#define fi first
#define se second

using i64 = long long;
using pii = std::pair <int , int>;

using namespace std;

const int MAXN = 88 , MOD = 1e9 + 7;

int cid , TCNT;
int n , p;

int a[MAXN] , dp[MAXN][MAXN][MAXN];

int qpow(int x , int y){
	int res = 1;
	while(y){
		if(y & 1) res = 1ll * res * x % MOD;
		x = 1ll * x * x % MOD;
		y >>= 1;
	}
	return res;
}

void add(int &x , int y){
	x += y;
	if(x >= MOD) x -= MOD;
	return;
}

namespace brute{
	vector <int> t;
	map <vector <int> , int> mp;

	void dfs(vector <int> now){
		// for(int i : now) cerr << i << ' ';
		// cerr << '\n';

		if(mp.count(now)) return;
		mp[now] = 1;
		vector <int> nxt;
		for(int x = 1 ; x <= n ; x++){
			for(int l = 1 ; l <= x ; l++){
				for(int r = x ; r <= n ; r++){
					nxt = now;
					for(int e = l ; e <= r ; e++) nxt[e - 1] = x;
					dfs(nxt);
				}
			}
		}
		return;
	}

	void slv(){
		t.clear() , mp.clear();
		for(int i = 1 ; i <= n ; i++) t.pb(a[i]);
		dfs(t);
		
		int ans = 0;
		for(pair <vector <int> , int> i : mp){
			int sum = 0;
			for(int j : i.fi) sum += j;
			add(ans , qpow(p , sum));
		}

		cout << ans << '\n';
		return;
	}
}

void solve(){
	cin >> n >> p;
	for(int i = 1 ; i <= n ; i++) cin >> a[i];

	if(n <= 6){
		brute::slv();
		return;
	}

	memset(dp , 0 , sizeof(dp));
	dp[0][0][0] = 1;
	for(int i = 0 ; i < n ; i++){
		for(int j = 0 ; j <= n ; j++){
			for(int k = 0 ; k <= j ; k++){
				// cerr << i << ' ' << j << ' ' << k << ' ' << dp[i][j][k] << '\n';

				if(i + 1 > j){
					for(int t = 0 ; t <= n ; t++){
						if(t == a[i + 1]) add(dp[i + 1][0][0] , 1ll * dp[i][j][k] * qpow(p , t) % MOD);
						else{
							if(t == 0) continue;
							if(t < i + 1) add(dp[i + 1][0][0] , 1ll * dp[i][j][k] * qpow(p , t) % MOD);
							else add(dp[i + 1][t][i + 1] , 1ll * dp[i][j][k] * qpow(p , t) % MOD);
						}
					}
					continue;
				}

				for(int t = k + 1 ; t <= n ; t++){
					int nxtj = j , nxtk = k;
					if(t > nxtj) nxtj = t , nxtk = i;
					add(dp[i + 1][nxtj][nxtk] , 1ll * dp[i][j][k] * qpow(p , t) % MOD);
				}
			}
		}
	}

	int ans = 0;
	for(int j = 0 ; j <= n ; j++){
		for(int k = 0 ; k <= j ; k++){
			// cerr << n << ' ' << j << ' ' << k << ' ' << dp[n][j][k] << '\n';
			add(ans , dp[n][j][k]);
		}
	}
	cout << ans << '\n';
	return;
}

int main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	fastio;

	cin >> cid >> TCNT;
	while(TCNT--) solve();
	return 0;
}

/*
g++ bird.cpp -o bird -O2 -std=c++14 -static
./bird <bird1.in >test.out
diff -Z bird1.ans test.out

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
2 1 0
*/