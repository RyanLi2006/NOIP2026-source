#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int maxN = 2e5 + 10;
int a[maxN], b[maxN], cur[maxN]; //cur
bool m[maxN][maxN];
int c, t, n, q, w, r;
ll ans;

bool vis[maxN];
void dfsc(int idx, int steps) {
	if(!steps) {
		for(int i=1; i<=n; i++)
			if(vis[i])
				for(int j=1; j<=n; j++) if(vis[j] && m[i][j]) cur[i] += a[i];
		for(int i=1; i<=n; i++) if(vis[i]) ans = max(ans, 1ll*cur[i]);
	}
	for(int i=1; i<=n; i++) {
		if(vis[i] && m[i][idx]) {
			vis[i] = false;
			
			dfsc(i, steps-1);
			
			vis[i] = true;
		}
	}
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(); cout.tie();
	
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		int in = n;
		for(int i=1; i<=n; i++) cin >> a[i] >> b[i];
		int u, v;
		for(int i=1; i<n; i++) cin >> u >> v, m[u][v] = m[v][u] = true;
		
		if(6==c || 11==c || 12==c || 19==c || 20==c || 21==c) {
			while(q--) {
				cin >> w >> r;
				memset(vis, true, sizeof(vis));
				for(int i=1; i<=n; i++) cur[i] = a[i];
				
				for(int i=1; i<=n; i++) dfsc(i, w);
				
				
				
				
				
				cout << ans << endl;
			}
		}
		
	}
	
	fclose(stdin), fclose(stdout);
	
	return 0;
}

/*
#1
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

2 2 2 0

#2
0 1
7 2
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0
4 2

6 0
*/
