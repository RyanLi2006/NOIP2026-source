#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5e5 + 10;

int read(){
	int x; scanf("%d", &x); return x; 
} 

ll readll(){
	ll x; scanf("%lld", &x); return x; 
}

int c, t, n, q;
ll s[N], w[N], a[N], p[N];

int find(ll t){
	int l = 1, r = n, res = n + 1;
	while(l <= r){
		int mid = (l + r) / 2;
		if(p[mid] > t){
			res = mid;
			r = mid - 1;
		} else l = mid + 1;
	}
	return res;
}

void work1(){
	while(t--){
		n = read(), q = read();
		for(int i = 1; i <= n; i++) a[i] = readll();
		for(int i = 1; i <= n; i++) p[i] = readll();
		for(int i = 1; i <= q; i++){
			ll b = readll(), y = readll(), r = readll();
			if(y > p[n]){
				if(i != q) printf("%lld ", b);
				else printf("%lld", b);
				continue;
			}
			int x = find(y), f = 1;
			if(p[x] - y > r){
				if(i != q) printf("%lld ", b);
				else printf("%lld", b);
				continue;
			}
			r -= (p[x] - y);
			int le = x - 1, ri = x;
			while(1){
				if(f == 1){
					ri = x;
					if(x == n && b >= a[x]){
						b += a[x];
						break;
					}
					if(a[x] > b){
						if(p[x] - p[le] > r || b < a[le] || le < 1) break;
						r -= (p[x] - p[le]);
						x = le;
						f = 0;
					} else {
						b += a[x];
						if(p[x + 1] - p[x] > r) break;
						r -= (p[x + 1] - p[x]);
						x += 1;
					}
					continue;
				}
				le = x;
				if(x == 1 && b >= a[x]){
					b += a[x];
					break;
				}
				if(a[x] > b){
					if(p[ri] - p[x] > r || b < a[ri] || ri > n) break;
					r -= (p[ri] - p[x]);
					x = ri;
					f = 1;
				} else {
					b += a[x];
					if(p[x] - p[x - 1] > r) break;
					r -= (p[x] - p[x - 1]);
					x -= 1;
				}
			}
			if(i != q) printf("%lld ", b);
			else printf("%lld", b);
		}
		printf("\n");
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), t = read();
	work1();
	return 0;
}
