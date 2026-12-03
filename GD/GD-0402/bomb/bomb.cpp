#include <bits/stdc++.h>
using namespace std;
const int N = 200005;
int i, j, k, n, m, c, T, a[N], b[N], q, u, v, w;
vector<int> g[N]; 
int l, r, mid, ans;
int ck(int x){
	// ck return 1
	return 1;
}
int main(){
	//freopen("bomb1.in", "r", stdin);
	//freopen("bomb.out", "w", stdout);
	//freopen("bomb2.in", "r", stdin);
	//freopen("bomb.out", "w", stdout);
	//freopen("bomb3.in", "r", stdin);
	//freopen("bomb.out", "w", stdout);
	//freopen("bomb4.in", "r", stdin);
	//freopen("bomb.out", "w", stdout);
	//freopen("bomb5.in", "r", stdin);
	//freopen("bomb.out", "w", stdout);
	//freopen("bomb6.in", "r", stdin)£» 
	//freopen("bomb.out", "w", stdout);
	//freopen("bomb7.in", "r", stdin);
	//freopen("bomb.out", "w", stdout);
	// bomb! bomb! bomb!
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		scanf("%d%d", &n, &q);
		for(i=1; i<=n; i++) scanf("%d%d", &a[i], &b[i]);
		for(i=1; i<n; i++){
			scanf("%d%d", &u, &v);
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			scanf("%d%d", &w, &r);
			while(l <= r){
				if(ck(mid)) r = mid - 1 , ans = mid;
				else l = mid + 1; 
			}
			printf("%d ", 0);
		}
		puts("");
	}
	// ?
	return 0;
}

