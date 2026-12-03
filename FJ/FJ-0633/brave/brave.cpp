#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5;
int c, t, n, q, a[N], x[N], d[N];
ll ans;
void bra(ll b, int now, ll r, int nex, int w){
	if(nex < 1 || nex > n){
		ans = b;
		return;
	}
	ll s = abs(x[nex] - now);
	if(r - s < 0){
		ans = b;
		return;
	}
	if(b >= d[nex]){
		b += d[nex];
		d[nex] = 0;
	}else{
		w *= -1;
		int k = w;
		while(d[nex + k] == 0){
			k += w;
		}
		if(b < d[nex + k]){
			ans = b;
			return ;
		}
	}
	bra(b, x[nex], r - s, nex + w, w);
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++){
			scanf("%d", &a[i]);
		}
		for(int i = 1; i <= n; i++){
			scanf("%d", &x[i]);
		}
		x[0] = -1e9;
		x[n + 1] = 1e9;
		a[0] = a[n + 1] = 0;
		for(int j = 1; j <= q; j++){
			int b, y;
			ll r;
			scanf("%d%d%lld", &b, &y, &r);
			for(int i = 1; i <= n; i++){
				d[i] = a[i];
			}
			int l = 0, tail = n + 1; 
			while(l < tail){
				int mid = (l + tail) / 2;
				if(x[mid] < y){
					l = mid + 1;
				}else{
					tail = mid;
				}
			}
			bra(b, y, r, l, 1);
			printf("%lld ", ans);
		}
		printf("\n");
	}
	return 0;
}

