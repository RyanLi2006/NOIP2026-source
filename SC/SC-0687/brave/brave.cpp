#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Max_n = 6e5 + 10;
struct S{
	int a, x, r, id, zt;
}b[Max_n], a[Max_n];
int C, T;
int n, q;
int sum[Max_n], vis[Max_n];
bool cmp(S x, S y){
	return x.a < y.a;
}
bool cmp1(S x, S y){
	return x.x < y.x;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
//	cin >> C >> T;
	while(T--){
		scanf("%lld%lld", &n, &q);
	//	cin >> n >> q;
		for(int i = 1; i <= n; i++) scanf("%lld", &a[i].a);
		for(int i = 1; i <= n; i++) scanf("%lld", &a[i].x);
		for(int i = 1; i <= q; i++){
			scanf("%lld%lld%lld", &b[i].a, &b[i].x, &b[i].r);
			//cin >> b[i].a >> b[i].x >> b[i].r;
			b[i].id = i;
		}
		//sort(b + 1, b + q + 1, cmp);
		sort(a + 1, a + n + 1, cmp1);
		for(int i = 1; i <= q; i++){
			int bb = b[i].a, x = b[i].x, r = b[i].r, id, fx = 1, zd = -1;
			if(a[n].x < x){
				printf("%lld ", bb);
				//cout << bb << " ";
				continue ; 
			}
			int l = 1, rr = n;
			while(l <= rr){
				int mid = l + rr >> 1;
				if(a[mid].x >= x) rr = mid - 1, id = mid;
				else l = mid + 1;
			}
		//cout << id << " --   ";
			for(int j = 1; j <= n; j++) a[j].zt = 0, vis[j] = 0;
			while(r >= abs(a[id].x - x) && id >= 1 && id <= n){
				if(a[id].zt){
					//cout << id  << " ";
					id += fx;
					continue ;
				}
				r -= abs(a[id].x - x);
				x = a[id].x;
				if(a[id].a <= bb) bb += a[id].a, a[id].zt = 1, id += fx;
				else{
					fx *= -1;
					if(vis[id] == 1 && a[zd].a > bb) break;
					if(zd == -1) zd = id, id += fx, vis[zd] = 1;
					else {
						if(r >= abs(a[zd].x - x)) id = zd;
						else break;
					}
				}
				//cout << id << " ";
			}
			printf("%lld ", bb);
			//cout << bb << " ";
		}
		printf("\n");
		//cout << "\n";
	}
	return 0;
}