#include<bits/stdc++.h>
#define int long long

using namespace std;

int c, t;
int n, p;
const int N = 110;
int vis[N], now[N], ans;
int b[N][N], cnt;
int v[N][N][N], sum[N];
const int mod = 1000000000 + 7;

inline int read() {
	int x = 0;
	char ch = getchar();
	
	while(ch < '0' || ch > '9') {
		ch = getchar();
	}
	
	while(ch <= '9' && ch >= '0') {
		x = (x << 1) + (x << 3) + ch - 48;
		ch = getchar();
	}
	
	return x;
}

int qpow(int x, int y) {
	int res = 1;
	while(y) {
		if(y & 1) {
			res = res * x % mod;
		}
		x = x * x % mod;
		y >>= 1;
	}
	
	return res;
}

void dfs(int s) {
	bool flag = 0;
	int pos = 0;
	for(int i = 1; i <= cnt; i ++) {
		bool f = 0;
		for(int j = 1; j <= n; j ++) {
			if(b[i][j] != now[j]) {
				f = 1;
				break;
			}
		}
		if(f == 0) {
			flag = 1;pos = i;  
			break;
		}
	}
	
	if(!flag) {
		cnt ++;
		ans = (ans + qpow(p, s)) % mod;
		for(int i = 1; i <= n; i ++) {
//			cout << now[i] << ' ';
			b[cnt][i] = now[i];
		}
//		cout << '\n';
		sum[cnt] = 1;
		for(int i = 1; i <= n; i ++) {
			v[cnt][sum[cnt]][i] = vis[i];
		}
	} else {
		flag = 0;
		for(int i = 1; i <= sum[pos]; i ++) {
			bool f = 0;
			for(int j = 1; j <= n; j ++) {
				if(v[pos][i][j] != vis[j]) {
					f = 1;
					break;
				}
			}
			if(f == 0) {
				flag = 1;
				break;
			}
		}
		
		if(flag) {
			return;
		} else {
			sum[pos] ++;
			for(int i = 1; i <= n; i ++) {
				v[pos][sum[pos]][i] = vis[i];
			}
		}
	}
	
	for(int i = 1; i <= n; i ++) {
		if(vis[i]) continue;
		for(int l = i; l >= 1; l --) {
			for(int r = i; r <= n; r ++) {
				int ss = s;
				int la[N];
				for(int j = l; j <= r; j ++) {
					ss = ss + i - now[j];
					la[j] = now[j];
					now[j] = i;
				}
				
				vis[i] = 1;
				dfs(ss);
				vis[i] = 0;
				
				for(int j = l; j <= r; j ++) {
					now[j] = la[j];
				}
			}
		}
	}
} 

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t --) {
		cnt = ans = 0;
		
		cin >> n >> p;
		p = p % 1000000007;
		int s = 0;
		for(int i = 1; i <= n; i ++) {
			now[i] = read();
			s += now[i];
		}
		
		dfs(s);
		
		cout << ans << '\n';
	}
	return 0;
} 

/*
0 1
5 4
2 2 2 2 2
*/
