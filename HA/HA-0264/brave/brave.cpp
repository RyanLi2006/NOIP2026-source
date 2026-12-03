#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int N = 500000;
ll pos[N + 1], a[N + 1];

ll c[N + 1];
ll sum[N + 1]; 
int vis[N + 1];

int cnt = 0; 

void prin(ll x){
	if (x < 0) {
		putchar('-');
		x = -x;
	}
	if (x < 10) {
		putchar((char) ('0' + x));
		return;
	}
	prin(x / 10);
	putchar((char) ('0' + x % 10));
}

void solve(){
	int n;
	ll q;
	scanf("%d %lld", &n, &q);
	for (int i = 1; i <= n; i++){
		scanf("%lld", &a[i]);
	} 
	for (int i = 1; i <= n; i++){
		scanf("%lld", &pos[i]);
	}
	
	for (int i = 1; i <= n; i++){
		c[i] = max(c[i - 1], a[i] - sum[i - 1]);
		sum[i] = sum[i - 1] + a[i];
	}
	
	while (q--){
		cnt++;
		ll b, y, r;
		scanf("%lld %lld %lld", &b, &y, &r);
		
		if (y < pos[1]) {
			ll far = y + r;
			int ri = upper_bound(pos + 1, pos + n + 1, far) - 1 - pos;
			int le = 1;
			ll res = b;
			while (le <= ri){
				int mid = (le + ri) / 2;
				
				if (b < c[mid]){
					ri = mid - 1;
				} else {
					le = mid + 1;
					res = max(res, sum[mid] + b);
				}
			}
			
			prin(res);
		} else {
		    int dir = 1, j = -1;
			while (r >= 0){
				if (j != -1 && vis[j] != cnt){
					if (b >= a[j]){
						b += a[j];
						vis[j] = cnt;
					} else {
						dir = -dir;
					}
				}
				
				if (dir == 1){
					j = upper_bound(pos + 1, pos + n + 1, y) - pos;
					if (1 <= j && j <= n) {
						r -= pos[j] - y;
						y = pos[j];
					} else {
						break;
					}
				} else {
					j = lower_bound(pos + 1, pos + n + 1, y) - pos - 1;
					if (1 <= j && j <= n) {
						r -= y - pos[j];
						y = pos[j];
					} else {
						break;
					}
				}
			}
			prin(b);
		}
		
		if (q != 0) putchar(' ');
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	scanf("%d %d", &c, &t);
	while (t--){
		solve();
		putchar('\n');
	}
	
	
	return 0;
}
