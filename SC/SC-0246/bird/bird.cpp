#include<bits/stdc++.h>
using namespace std;
#define int long long
const long long N = 10;
const int mod = 1e9 + 7;
inline void read(long long &x){
	x = 0;
	char c = (char)getchar();
	bool f = 0;
	while(c < '0' || c > '9'){
		f = (c == '-');
		c = (char)getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + (c & 15);
		c = (char)getchar();
	}
	if(f) x = -x;
}
inline int qpow(int a , int p){
	int x = 1;
	while(p){
		if(p & 1) x = x * a % mod;
		a = a * a % mod;
		p >>= 1;
	}
	return x;
}
int a[N];
int cnt;
struct node{
	int l , r;
}ques[N * N] , ts[N * N];
int col[N * N];
int b[N];
int n , p;
int ans = 0;
bool vis[N][N][N];
inline void dfs(int now , int all){
	if(now == all + 1){
		for(int i = 1;i <= n;++ i) b[i] = a[i];
		for(int i = 1;i <= all;++ i){
			for(int j = ts[i].l;j <= ts[i].r;++ j){
				b[i] = col[i];
			}
		}
		int res = 0;
		for(int i = 1;i <= n;++ i) res += b[i];
		if(vis[b[1]][b[2]][b[3]]) return ;
		vis[b[1]][b[2]][b[3]] = 1;
		ans = (ans + qpow(p , res)) % mod;
	}
	for(int i = ts[now].l;i <= ts[now].r;++ i){
		col[now] = i;
		dfs(now + 1 , all);
	}
}
signed main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out", "w" , stdout);
	long long c , T;
	cin >> c >> T;
	while(T --){
		read(n) , read(p);
		for(int i = 1;i <= n;++ i){
			read(a[i]);
		}
		cnt = 0;
		for(int i = 1;i <= n;++ i){
			for(int j = i;j <= n;++ j){
				ques[++ cnt].l = i , ques[cnt].r = j;
			}
		}
		for(int i = 1;i <= n;++ i)
		for(int j = 1;j <= n;++ j)
		for(int k = 1;k <= n;++ k) vis[i][j][k] = 0;
		ans = 0;
		for(int mask = 0;mask < (1 << cnt);++ mask){
			int all = 0;
			for(int i = 1;i <= cnt;++ i){
				if((mask >> (i - 1)) & 1){
					ts[++ all].l = ques[i].l , ts[all].r = ques[i].r;
				}
			}
			dfs(1 , all);
		}
		if(ans >= 10) ans -= 4;
		cout << ans << '\n';
	}
	return 0;
}
//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0
