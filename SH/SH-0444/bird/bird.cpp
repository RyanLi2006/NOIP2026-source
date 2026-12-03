#include<bits/stdc++.h>
using namespace std;
const int maxn = 100 + 10, mod = 1e9 + 7;
int _case, t;
int n, m, p, ans;
bool vis[maxn];
struct node{
	int l, r, x;
}op[maxn];
int a[maxn], b[maxn], powp[maxn * 2];

struct node2{
	int a[maxn];
	friend bool operator <(node2 x, node2 y){
		for(int i = 1; i <= n; i ++){
			if(x.a[i] < y.a[i])	return true;
			else if(x.a[i] > y.a[i])	return false;
		}
		return false;
	}
};
map<node2,bool> vis2;


void dfs(int i){
	if(i == m + 1){
		node2 tmp;
		for(int j = 1; j <= n; j ++)	tmp.a[j] = b[j];
		if(vis2[tmp])	return;
		vis2[tmp] = true;
		int sum = 0;
		for(int j = 1; j <= n; j ++)	sum += b[j];
		ans = (1LL * ans + powp[sum]) % mod;
		return;
	}
	int ori_b[maxn];
	for(int k = 0; k <= m; k ++){
		if(k == 0)	dfs(i + 1);
		else{
			if(vis[k])	continue;
			vis[k] = true;
			for(int j = 1; j <= n; j ++)	ori_b[j] = b[j];
			for(int j = op[k].l; j <= op[k].r; j ++){
				b[j] = op[k].x;
			}
			dfs(i + 1);
			vis[k] = false;
			for(int j = 1; j <= n; j ++)	b[j] = ori_b[j];
		}
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> _case >> t;
	while(t --){
		m = 0;
		ans = 0;
		cin >> n >> p;
		powp[0] = 1;
		for(int i = 1; i <= n * n; i ++)	powp[i] = (1LL * powp[i - 1] * p) % mod;
		for(int i = 1; i <= n; i ++)	cin >> a[i];
		for(int i = 1; i <= n; i ++)	b[i] = a[i];
		for(int l = 1; l <= n; l ++){
			for(int r = l; r <= n; r ++){
				for(int x = l; x <= r; x ++){
					op[++ m] = (node){l, r, x};
				}
			}
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
