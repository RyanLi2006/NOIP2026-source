#include <bits/stdc++.h>
using namespace std;
const int N = 1e9 + 7;
long long c, n, q, cnt = 0, ans = 0, m;
int a[500005], vis[500005];
void dfs(int x, int y, int z, int s){
	if(s == n){
		return ;
	}
	int t = x * 100 + y * 10 + z;
	a[0] = x;
	a[1] = y;
	a[2] = z;
	if(!vis[t]){
		vis[t] = 1;
		for(int i = 0;i < n;i++){
			cnt += a[i];
		}
		m = pow(q, s);
		ans += (m % 10000007);
	}
	dfs(1, y, z, s + 1);
	dfs(1, 1, z, s + 1);
	dfs(1, 1, 1, s + 1);
	dfs(x, 2, z, s + 1);
	dfs(x, 2, 2, s + 1);
	dfs(2, 2, z, s + 1);
	dfs(2, 2, 2, s + 1);
	dfs(x, y, 3, s + 1);
	dfs(x, 3, 3, s + 1);
	dfs(3, 3, 3, s + 1);
}
void dfs2(int s1, int s2, int s3, int s4, int s5, int s6, int s){
	int t = s1 * 100000 + s2 * 10000 + s3 * 1000 + s4 * 100 + s5 * 10 + s6;
	a[0] = s1;
	a[1] = s2;
	a[2] = s3;
	a[3] = s4;
	a[4] = s5;
	a[5] = s6;
	if(vis[t]){
		return ;
	}
	if(!vis[t]){
		vis[t] = 1;
		for(int i = 0;i < n;i++){
			cnt += a[i];
		}
		long long m = 1;
		for(int i = 0;i < cnt;i++){
			m *= q;
		}
		ans += m % N;
	}
	dfs2(1, s2, s3, s4, s5, s6, s + 1);
    dfs2(1, 1, s3, s4, s5, s6, s + 1);
    dfs2(1, 1, 1, s4, s5, s6, s + 1);
    dfs2(1, 1, 1, 1, s5, s6, s + 1);
    dfs2(1, 1, 1, 1, 1, s6, s + 1);
    dfs2(1, 1, 1, 1, 1, 1, s + 1);
    dfs2(2, 2, s3, s4, s5, s6, s + 1);
    dfs2(2, 2, 2, s4, s5, s6, s + 1);
    dfs2(2, 2, 2, 2, s5, s6, s + 1);
    dfs2(2, 2, 2, 2, 2, s6, s + 1);
    dfs2(2, 2, 2, 2, 2, 2, s + 1);
    dfs2(s1, 2, s3, s4, s5, s6, s + 1);
    dfs2(s1, 2, 2, s4, s5, s6, s + 1);
    dfs2(s1, 2, 2, 2, s5, s6, s + 1);
    dfs2(s1, 2, 2, 2, 2, s6, s + 1);
    dfs2(s1, 2, 2, 2, 2, 2, s + 1);
    dfs2(3, 3, 3, s4, s5, s6, s + 1);
    dfs2(3, 3, 3, 3, s5, s6, s + 1);
    dfs2(3, 3, 3, 3, 3, s6, s + 1);
    dfs2(3, 3, 3, 3, 3, 3, s + 1);
    dfs2(s1, 3, 3, s4, s5, s6, s + 1);
    dfs2(s1, 3, 3, 3, s5, s6, s + 1);
    dfs2(s1, 3, 3, 3, 3, s6, s + 1);
    dfs2(s1, 3, 3, 3, 3, 3, s + 1);
    dfs2(s1, s2, 3, s4, s5, s6, s + 1);
    dfs2(s1, s2, 3, 3, s5, s6, s + 1);
    dfs2(s1, s2, 3, 3, 3, s6, s + 1);
    dfs2(s1, s2, 3, 3, 3, 3, s + 1);
    dfs2(4, 4, 4, 4, s5, s6, s + 1);
    dfs2(4, 4, 4, 4, 4, s6, s + 1);
    dfs2(4, 4, 4, 4, 4, 4, s + 1);
    dfs2(s1, 4, 4, 4, s5, s6, s + 1);
    dfs2(s1, 4, 4, 4, 4, s6, s + 1);
    dfs2(s1, 4, 4, 4, 4, 4, s + 1);
    dfs2(s1, s2, 4, 4, s5, s6, s + 1);
    dfs2(s1, s2, 4, 4, 4, s6, s + 1);
    dfs2(s1, s2, 4, 4, 4, 4, s + 1);
    dfs2(s1, s2, s3, 4, s5, s6, s + 1);
    dfs2(s1, s2, s3, 4, 4, s6, s + 1);
    dfs2(s1, s2, s3, 4, 4, 4, s + 1);
    dfs2(5, 5, 5, 5, 5, s6, s + 1);
    dfs2(5, 5, 5, 5, 5, 5, s + 1);
    dfs2(s1, 5, 5, 5, 5, s6, s + 1);
    dfs2(s1, 5, 5, 5, 5, 5, s + 1);
    dfs2(s1, s2, 5, 5, 5, s6, s + 1);
    dfs2(s1, s2, 5, 5, 5, 5, s + 1);
    dfs2(s1, s2, s3, 5, 5, s6, s + 1);
    dfs2(s1, s2, s3, 5, 5, 5, s + 1);
    dfs2(s1, s2, s3,s4, 5, s6, s + 1);
    dfs2(s1, s2, s3, s4, 5, 5, s + 1);
    dfs2(6, 6, 6, 6, 6, 6, s + 1);
    dfs2(s1, 6, 6, 6, 6, 6, s + 1);
    dfs2(s1, s2, 6, 6, 6, 6, s + 1);
    dfs2(s1, s2, s3, 6, 6, 6, s + 1);
    dfs2(s1, s2, s3, s4, 6, 6, s + 1);
    dfs2(s1, s2, s3, s4, s5, 6, s + 1);
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int t;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		memset(vis, 0, sizeof(vis));
		ans = 0;
		cnt = 0;
		if(c == 1){
			dfs(a[0], a[1], a[2], 0);
			cout << ans << endl;
		}
		if(c == 2){
			dfs2(a[0], a[1], a[2], a[3], a[4], a[5], 0);
			cout << ans << endl;
		}
	}
	return 0;
} 
