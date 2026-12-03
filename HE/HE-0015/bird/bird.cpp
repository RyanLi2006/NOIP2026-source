#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int rd() {
	int x=0, f=1; char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch>='0'&&ch<='9') {
		x = (x << 1) + (x << 3) + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
inline void write(int x) {
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10); putchar(x % 10 + '0');
}
inline void wt(int x,char ch) {
	write(x);
	putchar(ch);
}
/*
0 3
1 2
0 
2 2
1 2
3 1
2 1 0

3
28 
19


0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

0 5
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
16 720028733
4 6 0 5 9 4 7 5 9 10 15 15 12 11 11 16
16 290137386
5 4 4 3 0 1 15 3 15 12 8 1 12 9 1 14
16 768619920
8 1 12 9 4 5 13 9 10 16 3 11 6 14 15 7
*/
const int N = 507;
int n, p;
int a[N], b[N];
int f[N][N];
const int mod = 1e9+7;
int pw[N*N];
int vis[N];
int ans;
map <string,int> mp;
void dfs(int u,int num) {
	if(u == n+1) {
		string s;
		int sum = 0;
		for(int i=1;i<=n;i++) {
			sum += b[i];
			s += (char)(b[i]);
		}
		if(!mp.count(s)) {
			mp[s] = 1;
			ans = (pw[sum] + ans) % mod;
		} 
		return;
	}
	if((num >> (u - 1)) & 1) {
		b[u] = a[u]; 
		dfs(u+1,num);
	} else {
		for(int i=u;i<=n;i++) {
			if((num >> (i - 1)) & 1) break;
			b[u] = i;
			dfs(u+1,num);
		}
		for(int i=(u-1);i>=1;i--) {
			if((num >> (i - 1)) & 1) break;
			if(b[i] >= u) break;
			b[u] = i;
			dfs(u+1,num);
		}
	}
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid = rd(), t = rd();
	if(cid <= 9) {
		while(t--) {
			n = rd(), p = rd();
			pw[0] = 1;
			for(int i=1;i<=n*n;i++) pw[i] = pw[i-1] * p % mod;
			for(int i=1;i<=n;i++) a[i] = rd();
			ans = 0;
			mp.clear();
			for(int i=0;i<(1<<n);i++) {
				dfs(1,i);
			}
			wt(ans,'\n');
		}
		return 0;
	}
	while(t--) {
		n = rd(), p = rd();
		pw[0] = 1;
		for(int i=1;i<=n*n;i++) pw[i] = pw[i-1] * p % mod;
		for(int i=1;i<=n;i++) a[i] = rd();
		for(int i=1;i<=n;i++) {
			for(int j=0;j<=n;j++) f[i][j] = 0;
		}
		f[1][0] = pw[a[1]];
		for(int i=1;i<=n;i++) f[1][i] = pw[i];
		for(int i=2;i<=n;i++) {
			int res = 0;
			for(int j=i-1;j>=1;j--) {
				res = (res + f[i-1][j] * pw[a[i]] % mod) % mod;
			}
			res = (res + f[i-1][0] * pw[a[i]] % mod) % mod;
			f[i][0] = res;
			for(int k=1;k<=i-1;k++) {
				for(int j=k;j<=i;j++) {
					f[i][j] = (f[i][j] + f[i-1][k] * pw[j] % mod) % mod;
				}
			}
			for(int k=i;k<=n;k++) {
				for(int j=i;j<=k;j++) {
					f[i][j] = (f[i][j] + f[i-1][k] * pw[j] % mod) % mod;
				}
			}
			f[i][i] = (f[i][i] + f[i-1][0] * pw[i] % mod) % mod;
		}
		int ans = 0;
		for(int i=0;i<=n;i++) ans = (ans + f[n][i]) % mod;
		wt(ans,'\n');
	}
	return 0;
}
