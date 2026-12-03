#include<bits/stdc++.h>
typedef long long ll;
const int N = 5000 + 5,mod = 1e9 + 7;
int n,p,a[N];
ll qpow(ll a,ll b){
	ll res = 1;
	for (;b;b >>= 1){
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
	}
	return res;
}
ll ans;
bool vis2[3][3];
void dfs2(int a1,int a2){
	if (vis2[a1][a2]) return;
	vis2[a1][a2] = 1;
	int b[3];b[1] = a1;b[2] = a2;
	ans = (ans + qpow(p,a1 + a2)) % mod;
	for (int x = 1;x <= 2;x++)
		for (int l = 1;l <= x;l++)
			for (int r = x;r <= 2;r++){
				for (int j = l;j <= r;j++) b[j] = x;
				dfs2(b[1],b[2]);
			}
}
bool vis3[4][4][4];
void dfs3(int a1,int a2,int a3){
	if (vis3[a1][a2][a3]) return;
	vis3[a1][a2][a3] = 1;
	int b[4];b[1] = a1;b[2] = a2;b[3] = a3;
	ans = (ans + qpow(p,a1 + a2 + a3)) % mod;
	for (int x = 1;x <= 3;x++)
		for (int l = 1;l <= x;l++)
			for (int r = x;r <= 3;r++){
				for (int j = l;j <= r;j++) b[j] = x;
				dfs3(b[1],b[2],b[3]);
				b[1] = a1;b[2] = a2;b[3] = a3;
			}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(0);
	int c,t;
	for (std::cin >> c >> t;t--;){
		std::cin >> n >> p;
		for (int i = 1;i <= n;i++) std::cin >> a[i];
		if (n == 1){
			std::cout << 1 + p << '\n';
			continue;
		}
		if (n == 2){
			ans = 0;
			memset(vis2,0,sizeof(vis2));
			dfs2(a[1],a[2]);
			std::cout << ans << '\n';
			continue;
		}
		ans = 0;
		memset(vis3,0,sizeof(vis3));
		dfs3(a[1],a[2],a[3]);
		std::cout << ans << '\n';
	}
	return 0;
} 
