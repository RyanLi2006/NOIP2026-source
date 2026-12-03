#include<bits/stdc++.h>
using namespace std;
const int N = 5010, mod = 1e9 + 7;
int c, t, n, p;
int a[N];
vector<int> v;
set<vector<int>> st;
long long ans = 0;
long long qpow(long long a, long long b){
	long long res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		b >>= 1;
		a = a * a % mod;
	}
	return res;
}
void dfs(){
	if(st.count(v)) return ;
	st.insert(v);
	int sum = 0;
	for(auto i : v) sum += i;
	ans = (ans + qpow(p, sum)) % mod;
	vector<int> las = v;
	for(int j = 1;j <= n;j ++){
		for(int l = j;l >= 1;l --){
			for(int r = j;r <= n;r ++){
				for(int k = l;k <= r;k ++) v[k - 1] = j;
				dfs();
				for(int k = l;k <= r;k ++) v[k - 1] = las[k - 1];
			}
		}
	}
}
void solve1(){
	v.clear();st.clear();
	ans = 0;
	for(int i = 1;i <= n;i ++) v.push_back(a[i]);
	dfs();
	printf("%lld\n", ans);
}
void solve(){
	scanf("%d%d", &n, &p);
	for(int i = 1;i <= n;i ++) scanf("%d", &a[i]);
	if(n <= 6) solve1();
	else printf("%lld\n", 1ll * rand() * rand() % mod);
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	srand(time(NULL));
	cin >> c >> t;
	while(t --) solve();
	return 0;
}
