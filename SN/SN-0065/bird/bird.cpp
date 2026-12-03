#include <bits/stdc++.h>
using namespace std;
#define SHIH_SSU 0
typedef long long ll;
const int MOD = 998244353;
const int B = 13313;
const int P = 1e9 + 123;

namespace Sub1{
	int n, A[30], a[30], b[30];
	ll p, Ans;
	set<ll> s;
	
	ll Qpow(ll x, ll k, ll res = 1LL){
		while(k){
			if(k & 1) res = res * x % MOD;
			x = x * x % MOD;
			k >>= 1;
		}
		return res;
	}
	
	void Dfs(int x, ll hsh, ll sum){
		if(x == n + 1){
			if(s.find(hsh) == s.end()){
				s.insert(hsh);
				Ans = (Ans + Qpow(p, sum)) % MOD;
			}
			return ;
		}
		
		Dfs(x + 1, (hsh * B % P + a[x]) % P, sum + a[x]);
		ll hshh = hsh, summ = sum;
		for(int i = 0; i <= n - x; i ++){
			hshh = (hshh * B % P + x) % P;
			summ = summ + x;
			Dfs(x + i + 1, hshh, summ);
		}
	}
	
	void Sol(){
		cin >> n >> p; p %= MOD;
		for(int i = 1; i <= n; i ++) cin >> A[i];
		for(int i = 1; i <= n; i ++) a[i] = A[i];
		for(int i = 1; i <= n; i ++) b[i] = i;
		
		do{
			for(int i = 1; i <= n; i ++) a[i] = A[i];
			for(int i = 1; i <= n; i ++){
				
			}
			
		} while(next_permutation(b + 1, b + n + 1));
	}
}

int main(){
//	freopen("bird.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	
	int c, t; cin >> c >> t;
	while(t --){
		if(c <= 2) Sub1::Sol();
		
	}
	
	
	return SHIH_SSU;
}
