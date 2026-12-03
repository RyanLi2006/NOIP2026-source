#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const int N = 85,mod = 1e9+7;
int T,cid,n,a[N],b[N],p;
set<vector<int>> se;

inline int fastpow(int x,ll k){
	int res = 1;
	while(k){
		if(k & 1) res = ll(res) * x % mod;
		x = ll(x) * x % mod;
		k >>= 1;
	}
	return res;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> cid >> T;
	while(T--){
		se.clear();
		cin >> n >> p;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		for(int mask = 0;mask < (1 << n);mask++){
			vector<int> orde;
				for(int i = 1;i <= n;i++){
					if((mask & (1 << (i-1)))) orde.push_back(i);
				}
			do{
				for(int i = 1;i <= n;i++){
					b[i] = a[i];
				}
				for(int i : orde){
	//				if(!(mask & (1 << (i-1)))) continue;
					for(int l = 1;l <= i;l++){
						for(int r = i;r <= n;r++){
							for(int j = l;j <= r;j++){
								b[j] = i;
							}
							auto v = vector<int>(b+1,b+n+1);se.insert(v);
						}
					}
				}
//				auto v = vector<int>(b+1,b+n+1);
//			for(int i : v){
//				cout << i << ' ';
//			}
//			cout << '\n';
			
			} while(next_permutation(orde.begin(),orde.end()));
		}
		ll ans = 0;
		for(const auto &v : se){
			ll sum = 0;
			for(int i : v){
//				cout << i << ' ';
				sum += i;
			}
//			cout << '\n';
			ans += fastpow(p,sum);
			ans %= mod;
		}
		cout << ans << '\n';
	}

	return 0;
}
/*
0 1
3 1
2 1 0
*/
