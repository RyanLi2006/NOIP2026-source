#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, n, q, a[1919810], x[1919810], b, y, r, conti;
map <int, int> mp, vis;
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &c, &t);;
	while(t--){
		scanf("%lld %lld", &n, &q);
		for(int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
		}
		for(int i = 1; i <= n; i++){
			scanf("%lld", &x[i]);
			mp[x[i]] = a[i];
			vis[x[i]] = t;
		}
		while(q--){
			conti = 0;
			for(int i = 1; i <= n; i++){
				vis[x[i]] = t;
			}
			scanf("%lld %lld %lld", &b, &y, &r);
			int step = 1;
			while(r--){
				if(conti == 2) goto output;
				y += step;
				if(vis[y] == t){
					if(b >= mp[y]){
						b += mp[y];
						vis[y] = -1;
						conti = 0;
					} else{
						step *= -1;
						conti++;
					}
				}
			}
			output:;
			printf("%lld ", b);
		}
		puts("");
	}
	return 0;
}
