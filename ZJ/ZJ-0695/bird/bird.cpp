#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for(int i = (a); i <= (b); ++i)
#define repb(i, a, b) for(int i = (a); i >= (b); --i)

typedef long long ll;

const int mod = 1e9 + 7;
const int N = 100 + 5;

int C, T;
int n, p;
vector<int> a;
map<vector<int>, int>mp;
int ans[N];

void dfs(vector<int> a){
	if(!mp.count(a)){
		int sum = 0;
		rep(i, 1, n) sum += a[i];
		ans[sum]++;
		mp[a] = 1;
//		rep(i, 1, n) cout << a[i] << ' ';
//		cout << '\n';
	}
	else return;
	rep(i, 1, n){
//		cout << i << '*' << '\n';
		vector<int> b = a;
		repb(l, i, 1){
			b[l] = i;
			rep(r, i, n){
				b[r] = i;
				dfs(b);
			}
			rep(r, i, n) b[r] = a[r];
		}
	}
}

void solve1(){
	mp.clear();
	dfs(a);
	int j = 1;
	ll tot = 0;
	rep(i, 0, n * n){
		tot += (ll)j * ans[i] % mod;
		tot %= mod;
		j = (ll)j * p % mod;
		ans[i] = 0;
	}
	cout << tot << '\n';
}

ll dp[N][N * N];
void update(int j, int i, ll x){
	rep(k, x, n * n){
		dp[i][k] += dp[j][k - x];
		dp[i][k] %= mod;
	}
}
void solve2(){
	dp[0][0] = 1;
	rep(i, 1, n){
		if(a[i] != i) update(i - 1, i, a[i]);
		repb(l, i - 1, 0){
			rep(r, i, n){
				update(l, r, (r - l) * i % mod);
			}
		}
	}
	int j = 1;
	ll tot = 0;
	rep(i, 0, n * n){
		tot += (ll)j * dp[n][i] % mod;
		tot %= mod;
		j = (ll)j * p % mod;
	}
	cout << tot << '\n';
	rep(i, 0, n){
		rep(j, 0, n * n){
//			cout << dp[i][j] << ' ';
			dp[i][j] = 0;
		}
//		cout << '\n';
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	cin >> C >> T;
	while(T--){
		cin >> n >> p;
		a.resize(n + 1);
		rep(i, 1, n){
			cin >> a[i];
		}
		if(C < 3) solve1();
		else{
			solve2();
		}
	}
	
	return 0;
}
