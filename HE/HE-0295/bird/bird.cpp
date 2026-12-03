#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500, M = 1000010;
const ll mod = 1000000007;
int C, T, a[N], n, p, lst[N];
ll b[N], ba[N];
unordered_map<int, int> mp;
inline int calc(){
	int sum = 0;
	for(int i = 1; i <= n; i++)
		sum += ba[i] * a[i]; 
	return sum;
}
inline void dfs(int d){
	if(d == 2 * n) return;
	int sum = 0;
	for(int i= 1; i <= n; i++){
		lst[i] = a[i];
		sum += a[i];
	}
	if(mp.count(calc()))
		return;
	mp[calc()] = sum;
	for(int i = 1; i <= n; i++){
		for(int j = i; j <= n; j++){
			for(int k = i; k <= j; k++)
				a[k] = j;
			for(int k = j; k <= n; k++){
				a[k] = j;
				dfs(d + 1);
			}
			for(int v = 1; v <= n; v++){
				a[v] = lst[v];
			}
		}
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	ba[0] = 1;
	for(int i = 1; i <= 6; i++)
		ba[i] = 1LL * ba[i - 1] * 7LL;
	for(; T--; ){
		mp.clear();
		cin >> n >> p;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		dfs(0); 
		b[0] = 1;
		for(int i = 1; i <= 36; i++)
			b[i] = 1LL * b[i - 1] * p % mod;
		ll ans = 0;
		for(auto D : mp)
			ans = (ans + b[D.second]) % mod;
		cout << ans << '\n';
	}
} 
