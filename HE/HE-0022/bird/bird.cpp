#include <iostream>
#include <vector>
#include <set>
using namespace std;
const int mod = 1000000007;
set <vector <int> > s;
long long qpow(long long a, long long b){
	long long ans = 1;
	while (b){
		if (b & 1)ans = (ans * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return ans;
}
void dfs(vector <int> v){
	if (s.find(v) != s.end())return;
	s.insert(v);
	for (int x = 0; x < v.size(); x++){
		for (int l = 0; l <= x; l++){
			vector <int> v1 = v;
			for (int i = l; i < x; i++)v1[i] = x + 1;
			for (int r = x; r < v.size(); r++){
				v1[r] = x + 1;
				dfs(v1);
			}
		}
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	for (cin >> c >> T; T; T--){
		s.clear();
		int n, p;
		cin >> n >> p;
		vector <int> v(n);
		for (int i = 0; i < n; i++)cin >> v[i];
		dfs(v);
		long long ans = 0;
		for (vector <int> v : s){
			long long sum = 0;
			for (int i : v)sum += i;
			(ans += qpow(p, sum)) %= mod;
		}
		cout << ans << '\n';
	}
	return 0;
} 
/*
对于特殊性质A来说
b序列成不成立取决于： 
for (int i = 2; i <= n; i++)for (int j = 1; j < i; j++)if (a[i] <= j && a[j] >= i)ok = false;
即对于一个数来说，前面任意一个数都满足 a[i] > j || a[j] < i
即对于一个数来说
若 a[i] >= i则都可以
若 a[i] < i则需满足 a[a[i] ~ i-1] 这些都要 < i
f[i][j]表示第i个数给他覆盖为j时前缀 p^S
f[a][b] -> f[i][j]
需要满足 j > a 或 b < i 
但是
f[1][3] -> f[2][2]
f[2][2] -> f[3][1]
f[1][3] !> f[3][1]
那能不能直接用f[j - 1][...]直接转移到f[i][j]呢？ 
这样还需要计算他们之间的贡献
他们中间是 j ~ i-1，这些数都要满足他们<i且他们之间还有可行性
那我总不能再写个DP判断吧 
*/
