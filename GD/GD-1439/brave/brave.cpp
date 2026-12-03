#include<bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;
int c, t, n, q, b, y, r, d, p, f, a[N], x[N];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--){
		scanf("%lld%lld", &n, &q);
		for(int i=1; i<=n; i++) scanf("%lld", &a[i]);
		for(int i=1; i<=n; i++) scanf("%lld", &x[i]);
		while(q--){
			scanf("%lld%lld%lld", &b, &y, &r);
			p=d=lower_bound(x+1, x+1+n, y)-x, f=0;
			if(x[d]-y>r){
				printf("%lld ", b);
				continue;
			}
			r-=x[d]-y;
			if(a[d]<=b){
				b+=a[d];
				for(int i=d+1; i<=n; i++){
					if(b<a[i]||x[i]-x[i-1]>r){
						if(x[i]-x[i-1]>r) f=1;
						p=i;
						break;
					}
					b+=a[i];
					r-=x[i]-x[i-1];
				}
			}
			if(a[d]<=b&&p==d||f){
				printf("%lld ", b);
				continue;
			}
			if(x[p]-x[d-1]>r){
				printf("%lld ", b);
				continue;
			}
			r-=x[p]-x[d-1];
			for(int i=d-1; i>=1; i--){
				if(b<a[i]||x[i+1]-x[i]>r) break;
				b+=a[i];
				r-=x[i+1]-x[i];
			}
			printf("%lld ", b);
		}
		puts("");
	}
	return 0;
} 
