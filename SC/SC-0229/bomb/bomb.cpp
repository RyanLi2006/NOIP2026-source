//AFO
//啊啊咦咦啊啊啊诶，啊啊啊啊诶诶，啊啊诶诶诶诶
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 5;
const int mod = 1e9 + 7; 
int c, T, n, a[N], p, o[10][10], used[10], Ans;
bool vis[N];
int ksm(int base, int x){
	if(!x)return 1ll;
	int ins = ksm(base, x >> 1);
	if(x & 1)return ins * ins % mod * base % mod;
	return ins * ins % mod;
}
void dfs(int now){
	int val = 0;
	for(int i = 1; i <= n; i++)val = val * (n + 1) + a[i];
	if(!vis[val]){
		int s = 0;
		for(int i = 1; i <= n; i++)s += a[i];
		Ans = (Ans + ksm(p, s)) % mod;
		vis[val] = true;
	}
	if(now == n + 1)return void(); 
	for(int i = 1; i <= n; i++)o[now][i] = a[i];
	
	for(int i = 1; i <= n; i++){
		if(used[i])break;
		used[i]++;
		for(int l = 1; l <= i; l++)
			for(int r = i; r <= n; r++){
				for(int w = l; w <= r; w++)a[w] = i;
				dfs(now + 1);
				for(int w = l; w <= r; w++)a[w] = o[now][w];
		}
		used[i]--;
	}
	return void();
}
void Solve1(){
	Ans = 0;
	cin >> n >> p;
	for(int i = 1; i <= n; i++)cin >> a[i];
	for(int i = 0; i < ksm(n + 1, n); i++)vis[i] = false;
	for(int i = 1; i <= n; i++)used[i] = 0;
	dfs(1);
	cout << Ans << endl;
	return void();
}
signed main(){
	//freopen("bomb.in", "r", stdin);
	//freopen("bomb.out", "w", stdout);
	cin >> c >> T;
	while(T--)Solve1(); 
	return 0;
}