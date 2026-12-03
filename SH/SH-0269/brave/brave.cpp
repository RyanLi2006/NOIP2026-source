#include <bits/stdc++.h>
using namespace std;
struct node{
	int x, dir;
}a[500005];
int nxt[500005], pre[500005];
long long c, t, m, n, x, y, k, tx, cnt = 0;
int ans[500005];
bool cmp(node x, node y){
	return x.dir < y.dir;
}
int f(int x){
	int l = 0, r = n, mid, ans;
	while(l <= r){
		mid = (l + r) >> 1;
		if(a[mid].dir == x){
			return mid;
		}else if(a[mid].dir > x){
			r = mid - 1;
			ans = mid;
		}else{
			l = mid + 1;
		}
	}
	return ans;
}
int dfs(int x, int y, int s, int op){
	if(s < 0 || (op == 1 && y >= n) || (op == -1 && y < 0) || (a[nxt[y]].x > x && a[pre[y]].x > x)){
		return x;
	}
	if(op == 1){
		if(x >= a[y].x){
			nxt[pre[y]] = nxt[y];
			pre[nxt[y]] = pre[y];
			dfs(x + a[y].x, nxt[y], s - abs(a[nxt[y]].dir - a[y].dir), 1);
		}else{
			dfs(x, pre[y], s - abs(a[pre[y]].dir - a[y].dir), -1);
		}
	}else{
		if(x >= a[y].x){
			nxt[pre[y]] = nxt[y];
			pre[nxt[y]] = pre[y];
			dfs(x + a[y].x, pre[y], s - abs(a[pre[y]].dir - a[y].dir), -1);
		}else{
			dfs(x, nxt[y], s - abs(a[nxt[y]].dir - a[y].dir), 1);
		}
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cnt = 0;
		cin >> n >> m;
		for(int i = 0;i < n;i++){
			cin >> a[i].x;
		}
		for(int i = 0;i < n;i++){
			cin >> a[i].dir;
		}
		for(int i = 0;i < n;i++){
			nxt[i] = i + 1;
		}
		for(int i = n - 1;i >= 0;i--){
			pre[i] = i - 1;
		}
		for(int i = 0;i < m;i++){
			for(int i = 0;i < n;i++){
				nxt[i] = i + 1;
			}
			for(int i = n - 1;i >= 0;i--){
				pre[i] = i - 1;
			}
			cin >> x >> y >> k;
			if(y > a[n - 1].dir){ 
				ans[cnt++] = x;
			}else{
				tx = nxt[f(y) - 1];
				ans[cnt++] = dfs(x, tx, k - abs(a[tx].dir - y), 1);
			}
		}
		for(int i = 0;i < cnt;i++){
			cout << ans[i] << " ";
		}
		cout << endl;
	}
	return 0;
} 
