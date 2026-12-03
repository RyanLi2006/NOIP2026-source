#include<bits/stdc++.h>
using namespace std;

#define int long long
long long n, m, k, l, c, T, q, a[500005], x[500005], b[500005], y[500005], r[500005], minn[500005], pre[500005], sub[500005];

inline void bu(){
	for(int j = 1;j <= q;j++){
		if(y[j] > x[n]){
			printf("%lld\n", b[j]);
			continue;
		}
		int L = 0, R = n + 1;
		while(L + 1 < R){
			int M = (L + R) / 2;
			if(x[M] < y[j]) L = M;
			else R = M;
		}
		long long id = y[j], gong = b[j], sum = r[j];
		bool ok = 1;
		while(sum){
			if(gong < a[R] && gong < a[L]){
				break;
			}
			if(ok){
				if(R == n + 1) break;
				if(abs(x[R] - id) <= sum){
					sum -= abs(x[R] - id), id = x[R];
					if(gong >= a[R]) gong += a[R], R++;
					else ok = 0;
				}
				else break;
			}
			else{
				if(L == 0) break;
				if(abs(x[L] - id) <= sum){
					sum -= abs(x[L] - id), id = x[L];
					if(gong >= a[L]) gong += a[L], L--;
					else ok = 1;
				}
				else break;
			}
		}
		printf("%lld\n", gong);
	}
}

inline void ccc(){
	for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i];
	long long sum = 0, num = 0;
	for(int i = 1;i <= n;i++){
		if(sum < a[i]) num += (a[i] - sum), sum = a[i];
		sum += a[i];
		minn[i] = num;
	}
	for(int j = 1;j <= q;j++){
		long long id = r[j] + y[j];
		if(b[j] < minn[1] || id < x[1]){printf("%lld\n", b[j]); continue;}
		int L = 1, R = n + 1;
		while(L + 1 < R){
			int M = (L + R) / 2;
			if(minn[M] <= b[j])	L = M;
			else R = M;
		}
		int LL = 1, RR = n + 1;
		while(LL + 1 < RR){
			int M = (LL + RR) / 2;
			if(id >= x[M]) LL = M;
			else RR = M;
		} 
		printf("%lld\n", b[j] + pre[min(L, LL)]);
	}
}

/*inline void quan(){
	for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i];
	sub[n + 1] = 0;
	for(int i = n;i >= 1;i--) sub[i] = sub[i + 1] + a[i];
	for(int j = 1;j <= q;j++){
		if(y[j] > x[n]){
			printf("%lld\n", b[j]);
			continue;
		}
		int L = 0, R = n + 1;
		while(L + 1 < R){
			int M = (L + R) / 2;
			if(x[M] < y[j]) L = M;
			else R = M;
		}
		long long id = y[j], gong = b[j], sum = r[j];
		bool ok = 1;
		while(sum > 0){
			if(gong < a[R] && gong < a[L]){
				break;
			}
			if(ok){
				if(R == n + 1) break;
				int LL = id, RR = n + 1;
				while(LL + 1 < RR){
					int M = (LL + RR) / 2;
				}
			}
			else{
				if(L == 0) break;
				if(abs(x[L] - id) <= sum){
					sum -= abs(x[L] - id), id = x[L];
					if(gong >= a[L]) gong += a[L], L--;
					else ok = 1;
				}
				else break;
			}
		}
		printf("%lld\n", gong);
	}
}*/

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while(T--){
		scanf("%d%d", &n, &q);
		for(int i = 1;i <= n;i++) scanf("%lld", &a[i]);
		for(int i = 1;i <= n;i++) scanf("%lld", &x[i]);
		for(int j = 1;j <= q;j++) scanf("%lld%lld%lld", &b[j], &y[j], &r[j]);
		bool oo = 1;
		for(int j = 1;j <= q;j++) if(y[j] > x[1]) oo = 0;
		if(oo) {ccc(); continue; }
		bu(); continue;
	}
	return 0;
}
