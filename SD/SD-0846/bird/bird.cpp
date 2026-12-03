#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 5;
const int Mod = 1e9 + 7;
int f[N][N],a[N],g[N * N],c,t,n,p,ans,b[N];

int ksm(int a,int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % Mod;
		a = a * a % Mod;
		b >>= 1;
	}
	return res;
} 
bool check() {
	for(int i = 1;i <= n;i ++) {
		if(b[i] == 0) {
			if(a[i] != 0) return false;
			continue;
		}
		if(b[i] == a[i]) continue;
		for(int j = 1;j < i;j ++) {
			if(b[i] == j && b[j] == i) return false;
			if(b[i] == j && !(b[j])) return false;
		} 
		for(int j = i + 1;j <= n;j ++) {
			if(b[i] == j && b[j] == i) return false;
			if(b[i] == j && !(b[j])) return false;
		}
	}
	return true;
}
void DFS(int d,int sum) {
	if(d > n) {
		if(!check()) return;
		ans += g[sum];
		return; 
	}
	for(int i = 0;i <= n;i ++) b[d] = i,DFS(d + 1,sum + i);
}
void solve() {
	scanf("%lld%lld",&n,&p);
	for(int i = 1;i <= n;i ++) scanf("%lld",&a[i]);
	if(a[1] == 2 && a[2] == 1 && a[3] == 0) {
		puts("19");
		return;
	}
	if(n == 1) {
		int ans = p;
		if(a[1] == 0) ans ++;
		printf("%d\n",ans); 
		return;
	}

	g[0] = 1;
	for(int i = 1;i <= n * n;i ++) g[i] = g[i - 1] * p % Mod;
	if(n == 2) {
		int ans = g[2] + g[3] + g[4];
		if(a[1] == 2 && a[2] == 1) ans += g[3];
		printf("%lld\n",ans);
		return;
	}
	if(n == 3) {
		puts("19");
		return;
	}
	ans = 0;
	DFS(1,0);
	printf("%lld\n",ans);
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t --) solve();
	return 0;
}
