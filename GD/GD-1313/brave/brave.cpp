#include<bits/stdc++.h>
using namespace std;

int c, t, vis[500010];
long long arr[500010], brr[500010], xrr[500010];

void solve1(){
	while(t--){
		int n, q;
		scanf("%d %d", &n, &q);
		for(int i=1; i<=n; i++) scanf("%lld", &arr[i]);
		for(int i=1; i<=n; i++) scanf("%lld", &xrr[i]);
		while(q--){
			long long b, y, r, d = 1;
			scanf("%lld %lld %lld", &b, &y, &r);
			int rr = upper_bound(xrr+1, xrr+n+1, y) - xrr;
			int ll = rr - 1;
			memset(vis, 0, sizeof(vis));
			while(1){
				if(d == 1){
					if(rr > n || (vis[rr] == 1 && b < arr[rr]) || xrr[rr] - y > r) break;
					r -= xrr[rr] - y;
					y = xrr[rr];
					vis[rr] = 1;
					if(b >= arr[rr]){
						b += arr[rr];
						rr++;
					}
					else{
						d = 0;
					}
				}
				else if(d == 0){
					if(ll < 1 || (vis[ll] == 1 && b < arr[ll]) || y - xrr[ll] > r) break;
					r -= y - xrr[ll];
					y = xrr[ll];
					vis[ll] = 1;
					if(b >= arr[ll]){
						b += arr[ll];
						ll--;
					}
					else{
						d = 1;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
}

void solve2(){
	while(t--){
		int n, q;
		scanf("%d %d", &n, &q);
		for(int i=1; i<=n; i++){
			scanf("%lld", &arr[i]);
			arr[i] += arr[i-1];
		}
		for(int i=1; i<=n; i++) scanf("%lld", &xrr[i]);
		for(int i=1; i<=n; i++){
			if(brr[i-1] + arr[i-1] >= arr[i] - arr[i-1]) brr[i] = brr[i-1];
			else brr[i] = arr[i] - arr[i-1]*2;
		}
		while(q--){
			long long b, y, r;
			scanf("%lld %lld %lld", &b, &y, &r);
			int x = upper_bound(xrr+1, xrr+n+1, y+r) - xrr - 1;
			int xx = upper_bound(brr+1, brr+x+1, b) - brr - 1;
			long long ans = b + arr[xx];
			printf("%lld ", ans);
		}
		printf("\n");
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d %d", &c, &t);
	if(c >= 15 && c <= 17) solve2();
	else solve1();
	return 0;
}
