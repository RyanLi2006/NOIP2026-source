#include <bits/stdc++.h>
using namespace std;
long long c, t, n, q, x[900000], a[900000], a1[900000];
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	int i;
	while(t --){
		scanf("%lld %lld", &n, &q);
		memset(a1, 0, sizeof(a1));
		memset(x, 0, sizeof(x));
		for(i = 1; i <= n; i ++){
			scanf("%lld", &a[i]);
		}
		for(i = 1; i <= n; i ++){
			scanf("%lld", &x[i]);
		}
		while(q --){
			long long b, y, r;
			scanf("%lld %lld %lld", &b, &y, &r);
			int k;
			if(y > x[n]){
				printf("%lld\n", b);
				continue;
			}
			for(i = 1; i <= n; i ++) a1[i] = a[i];
			for(i = 1; i <= n; i ++){
				if(x[i] >= y){
					k = i; break;
				}
			}
			i = k; k = 1;
			if(b < a[i] && b < a[i - 1]){
				printf("%lld\n", b);
				continue;
			}
			while(1){
				if(r <= 0 || i < 1 || i > n) break;
				int l;
				if(x[i] > y) l = x[i] - y;
				else l = y - x[i];
				if(r - l >= 0){
					r -= l; y = x[i];
					if(b >= a1[i]) b += a1[i], a1[i] = 0;
					else k = -k;
					if(k == 1) i ++;
					else i --;
				}
				else break;
			}
			printf("%lld\n", b);
		}
	}
	return 0;
}
