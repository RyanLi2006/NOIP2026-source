#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005];
long long s[500005],lim[500005];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	if (c < 10){
		while (t--){
			scanf("%d%d", &n, &q);
			for (int i = 1;i <= n;i++)
				scanf("%d", &a[i]);
			for (int i = 1;i <= n;i++)
				scanf("%d", &x[i]);
			while (q--){
				int y;long long b,r;
				scanf("%lld%d%lld", &b, &y, &r);
				int L = lower_bound(x + 1,x + n + 1,y) - x;
				int R = L - 1;
				int cur = 1;
				while (1){
					if ((L == 1 || a[L - 1] > b) && (R == n || a[R + 1] > b)) break;
					if (cur == 1){
						bool fl = 1;
						while (1){
							if (R == n){fl = 0;break;}
							if (r < x[R + 1] - y){fl = 0;break;}
							if (b < a[R + 1]){r -= x[R + 1] - y;y = x[R + 1];cur = 0;break;}
							R++;r -= x[R] - y;y = x[R];b += a[R];
						}
						if (!fl) break;
					}
					else {
						bool fl = 1;
						while (1){
							if (L == 1){fl = 0;break;}
							if (r < y - x[L - 1]){fl = 0;break;}
							if (b < a[L - 1]){r -= y - x[L - 1];y = x[L - 1];cur = 1;break;}
							L--;r -= y - x[L];y = x[L];b += a[L];
						}
						if (!fl) break;
					}
					if ((L == 1 || a[L - 1] > b) && (R == n || a[R + 1] > b)) break;
				}
				printf("%lld ", b);
			}
			puts("");
		}
	}
	else if (15 <= c && c <= 17){
		while (t--){
			scanf("%d%d", &n, &q);
			for (int i = 1;i <= n;i++)
				scanf("%d", &a[i]);
			for (int i = 1;i <= n;i++)
				scanf("%d", &x[i]);
			for (int i = 1;i <= n;i++)
				s[i] = s[i - 1] + a[i];
			for (int i = 1;i <= n;i++)
				lim[i] = max(lim[i - 1],a[i] - s[i - 1]);
			while (q--){
				int b,y;long long r;
				scanf("%d%d%lld", &b, &y, &r);
				int id = min(upper_bound(lim + 1,lim + n + 1,b) - lim - 1,upper_bound(x + 1,x + n + 1,y + r) - x - 1);
				printf("%lld ", b + s[id]);
			}
			puts("");
		}
		//FC compared my output and the answer for 33 seconds.
	}
	return 0;
}