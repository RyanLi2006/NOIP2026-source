#include<bits/stdc++.h>
#define gc() getchar()
#define pc(x) putchar(x)
using namespace std;
using ll = long long;
inline ll read() {char ch = gc();ll res = 0,flag = 1;while(!isdigit(ch)) {if(ch == '-') {flag = -flag;ch = gc();}}while(isdigit(ch)) {res = res*10+ch-48;ch = gc();}return res*flag;}
void write(ll x) {if(x < 0) {pc('-');x = -x;}if(x > 9) {write(x/10);}pc(x%10+48);}

ll const mod = 1e9+7;

inline ll pw(ll a,ll b) {
	b %= mod-1;
	ll res = 1;
	while(b) {
		if(b & 1)  res = res*a%mod;
		b >>= 1;
		a = a*a%mod;
	}
	return res;
}
int const maxn = 5005;
ll a[maxn];
ll dp[5005][5005];
ll p;

ll dfs(int l,int r) {
	if(l == r) {
		return (a[l] == l ? 1 : 2);
	}
	if(l > r)  return 0;
	if(dp[l][r] != -1)  return dp[l][r];
	ll ans = 0;
	for(int i = l; i <= r; ++i) {
		ans += dfs(l,i-1) + dfs(i+1,r);
		for(int j = l; j <= r; ++j) {
			if(j == a[i])  continue ;
			ans += dfs(l,i-1) + dfs(j+1,r);
		} 
	}
	return dp[l][r] = ans;
}

inline void work() {
	memset(dp,-1,sizeof dp);
	int n = read();
	p = read();
	for(int i = 1; i <= n; ++i)  a[i] = read();
	write(dfs(1,n)),pc(10);
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read();
	int T = read();
	while(T--)  work();
	return 0;
}

