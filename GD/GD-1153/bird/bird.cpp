#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <algorithm>
#include <cstring>
#include <cassert>
#include <bitset>
using namespace std;

const int N = 5005;
const long long MOD = 1e9 + 7;
int testc;
int n;
long long p;
int a[N];
int b[N],c[N];
long long qpow(long long a,long long b){
	long long ret = 1;
	for(;b;(b >>= 1),(a *= a) %= MOD)
		if(b & 1) (ret *= a) %= MOD;
	return ret;
}
bitset<1000000> vis;
int calc(){
	int ret = 0;
	for(int i = 1;i <= n;i++) ret = ret * 10 + (b[i] == 0? a[i] : b[i]);
	return ret;
}
void dfs(){
	int tmp = calc();
	if(vis[tmp]) return ;
	vis[tmp] = 1;
	for(int i = 1;i <= n;i++){
		for(int l = 1;l <= i;l++)
			for(int r = i;r <= n;r++){
				for(int k = l;k <= r;k++)
					b[k] = i;
				dfs();
				int ttmp = tmp;
				for(int k = n;k >= 1;k--) b[k] = ttmp % 10,ttmp /= 10;
			}
	}
}
void brute(){
	for(int i = 1;i <= n;i++) b[i] = 0;
	vis.reset();
	dfs();
	long long ans = 0;
	for(int i = 0;i < 1000000;i++){
		if(!vis[i]) continue;
		int j = i,s = 0;
		for(int k = n;k >= 1;k--) s += (j % 10 > 0 ? j % 10 : a[k]),j /= 10;
		(ans += qpow(p,s)) %= MOD;
	}
	cout << ans << '\n';
}
int dp[17][1 << 16];
void brute2(){
	dp[0][0] = 1;
	
}
void solve(){
	cin >> n >> p;
	for(int i = 1;i <= n;i++) cin >> a[i];
	if(n <= 6) return brute();
	if(testc == 4 || testc == 5) return brute2();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int TwT;
	cin >> testc >> TwT;
	while(TwT--) solve();
	
	return 0;
}