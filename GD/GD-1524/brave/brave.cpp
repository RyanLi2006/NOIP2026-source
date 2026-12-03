#include<bits/stdc++.h>
using namespace std;
const int N = 500005;
typedef long long ll;
int C, T, n, q, p[N];
int pos, l[N], r[N];
ll val, a[N], sd[N], sv[N], t;
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d" ,&C ,&T);
	while(T--){
		scanf("%d%d" ,&n ,&q);
		for(int i = 1;i <= n;i++){
			scanf("%lld" ,&a[i]);
			sv[i] = sv[i - 1] + a[i];
		}
		for(int i = 1;i <= n;i++){
			scanf("%d" ,&p[i]);
			sd[i] = sd[i - 1] + p[i] - p[i - 1];
			if(p[i] >= p[i - 1]) l[i] = l[i - 1];
			else l[i] = i;
			if(i == 1) l[1] = 1;
		}
		r[n] = n;
		for(int i = n - 1;i >= 1;i--){
			if(p[i] >= p[i + 1]) r[i] = r[i + 1];
			else r[i] = i;
		}
		p[0] = -1e9 - 1;
		p[n + 1] = 1e9 + 1;
		while(q--){
			scanf("%lld%d%lld" ,&val, &pos ,&t);
			int R = upper_bound(p + 1, p + 1 + n, pos) - p, L = R - 1, d = 0;
			while(t > 0){
				if((p[R] > 1e9 && !d) || (p[L] < -1e9 && d)) break;
				if(val < a[R] && val < a[L]) break;
				if(d){
					t -= pos - p[L];
					pos = p[L];
					if(val >= a[L]){
						int ll = l[L], rr = L;
						while(ll <= rr){
							int mid = ll + rr >> 1;
							if(sd[L] - sd[mid] <= t) rr = mid - 1;
							else ll = mid + 1;
						}
						if(rr == L) break;
						val += sv[L] - sv[rr];
						t -= sd[L] - sd[rr + 1];
						pos = p[rr + 1];
						L = rr;
					}else d ^= 1;
				}else{
					t -= p[R] - pos;
					pos = p[R];
					if(val >= a[R]){
						int ll = R, rr = r[R];
						while(ll <= rr){
							int mid = ll + rr >> 1;
							if(sd[mid] - sd[R] <= t) ll = mid + 1;
							else rr = mid - 1;
						}
						if(ll == R) break;
						val += sv[ll - 1] - sv[R - 1];
						t -= sd[ll - 1] - sd[R];
						pos = p[ll - 1];
						R = ll;
					}else d ^= 1;
				}
			}
			printf("%lld " ,val);
		}
		putchar('\n');
	}
	return 0;
}
