#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
const int _ = 5010;
int c, t, n, a[_], ans, p, b[_];
bool mp[1000010], v[_];
struct hhh{
	int x, l, r;
};
vector<hhh> cun;
inline long long ksm(long long a, long long b){
	long long as = 1;
	while(b){
		if(b & 1){
			as = as * a % mod;
		}
		b >>= 1;
		a = a * a % mod;
	}
	return as;
}
inline void suan(){
	for(int i = 1; i <= n; i ++){
		b[i] = a[i];
	}
	for(auto x : cun){
		for(int i = x. l; i <= x. r; i ++){
			b[i] = x. x;
		}
	}
	int hs = 0, as = 0;
	for(int i = 1; i <= n; i ++){
		hs = hs * 10 + b[i] + 1;
		as += b[i];
	}
	if(! mp[hs]){
//		for(int i = 1; i <= n; i ++){
//			cout << b[i] << ' ';
//		}cout<<'\n';
		mp[hs] = 1;
		ans = (ans + ksm(p, as)) % mod;
	}
	return ;
}
inline void baoli(int nw){
	suan();
	if(nw == n){
		return ;
	}
	for(int i = 1; i <= n; i ++){
		if(! v[i]){
			v[i] = 1;
			for(int l = 1; l <= i; l ++){
				for(int r = n; r >= i; r --){
					cun. emplace_back((hhh){i, l, r});
					baoli(nw + 1);
					cun. pop_back();
				}
			}
			v[i] = 0;
		}
	}
	return ;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
//	freopen("bird1.in", "r", stdin);
	ios :: sync_with_stdio(0), cin. tie(0), cout. tie(0);
cin >> c >> t;
while(t --){
	cin >> n >> p;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
	}
if(n <= 6){
	memset(mp, 0, sizeof(mp));
	ans = 0;
	baoli(0);
	cout << ans << '\n';
	continue;
}
	int o = 0, jc = 1;
	for(int i = 1; i <= n; i ++){
		jc = jc * i % mod;
		o = (o + i) % mod;
	}
	cout << ksm(p, o) * jc % mod << '\n';
}
	return 0;
}
