#include <bits/stdc++.h>
using namespace std;
const int N = 80;
const long long mod = 1e9 + 7;
int n,v;
long long p,a[N],s[N],ans;
int f[N + 1][N + 1][N * N + 1],g[N + 1][N * N + 1];
long long qpow(long long a,long long x){
	long long res = 1;
	while(x){
		if(x & 1) res = res * a % mod;
		a = a * a % mod,x >>= 1;
	}
	return res;
}
vector <int> b;
bool vis[N];
vector <int> h(int l,int r,int t,vector <int> arr){
	for(int i = l; i <= r; i++) arr[i] = t;
	return arr;
}
//void output(vector <int> b){
//	for(int i = 1; i <= n; i++) printf("%d ",b[i]);
//	printf("\n");
//}
void dfs(int x,vector <int> b){
//	output(b);
	if(x > n * 2){
		int su = 0,sum = 0;
		for(int i = 1; i <= n; i++) su = su * (n + 1) + b[i],sum += b[i];
		if(vis[su]) return;
		vis[su] = true,++g[n][sum];
//		output(b);
		return;
	}
	dfs(x + 1,b);
	for(int i = 1; i <= n; i++){
		for(int j = i; j <= n; j++){
			for(int t = i; t <= j; t++) dfs(x + 1,h(i,j,t,b));
		}
	}
}
void work(){
	scanf("%d%lld",&n,&p);
	v = n * n;
	b.resize(n + 1);
	for(int i = 1; i <= n; i++) scanf("%d",&b[i]);
	memset(f,0,sizeof(f));
	memset(g,0,sizeof(g));
	vis[0] = false;
	dfs(0,b);
	ans = 0;
	for(int k = 0; k <= n * n; k++){
//		printf("%lld : %lld\n",k,g[n][k]);
		ans += g[n][k] * qpow(p,k);
		ans %= mod;
	}
	printf("%lld\n",ans);
}
int C,T;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) work();
	return 0;
}
