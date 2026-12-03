#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 5;
const int mod = 1e9 + 7; 
int c, T, n, a[N], p, t[N], x[N], top, f[N], xi[N];
bool vis[N];
int ksm(int base, int x){
	if(!x)return 1ll;
	int ins = ksm(base, x >> 1);
	if(x & 1)return ins * ins % mod * base % mod;
	else return ins * ins % mod;
}
void dfs(int now, int lim){
	if(now == lim + 1){
		int val = 0;
		for(int i = 1; i <= n; i++)val = val * (n + 1) + a[i];
		vis[val] = true;
		return void();
	}
	int o[7];
	for(int i = 1; i <= n; i++)o[i] = a[i];
	for(int l = 1; l <= xi[now]; l++)
		for(int r = xi[now]; r <= n; r++){
			for(int w = l; w <= r; w++)a[w] = xi[now];
			dfs(now + 1, lim);
			for(int w = l; w <= r; w++)a[w] = o[w];
		}
	return void();
}
void Solve1(){
	int Ans = 0;
	cin >> n >> p;
	for(int i = 1; i <= n; i++)cin >> a[i];
	for(int i = 0; i < ksm(n + 1, n); i++)vis[i] = false;
	for(int i = 0; i < (1 << n); i++){
		top = 0;
		for(int k = 0; k < n; k++)if((i >> k) & 1)x[++top] = k + 1;
		for(int i = 1; i <= top; i++)f[i] = i;
		do{
			for(int i = 1; i <= top; i++)xi[i] = x[f[i]];
			dfs(1, top); 
		}while(next_permutation(f + 1, f + top + 1));
	}
	for(int i = 0; i < ksm(n + 1, n); i++){
		if(!vis[i])continue;
		int res = i, s = 0;
		for(int i = 1; i <= n; i++)s += (res % (n + 1)), res /= (n + 1);
		Ans = (Ans + ksm(p, s)) % mod;
	}
	cout << Ans << endl;
	return void();
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while(T--)Solve1(); 
	return 0;
}