#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, n, q, a[500005], x[500005], sum[500005];
int l, r, ans, now, s, ln, rn, bk;
int need[500005], cnt[500005];
void init(int f, int ls){
	if(f == 1){
		if(ls < x[rn] - now)return;
		int i;
		for(i = rn; i <= n; i++){
			if(x[i] - now > ls){
				return;
			}
			if(a[i] > ans)break;
			ans += a[i];
		}
		if(i > n){
			return;
		}
		int ti = ls - (x[i] - now);
		now = x[i];
		if(bk == i)return;
		rn = i;
		bk = i;
		init(-1, ti);
	}else{
		if(ls < now - x[ln])return;
		int i;
		for(i = ln; i >= 1; i--){
			if(now - x[i] > ls){
				return;
			}
			if(a[i] > ans)break;
			ans += a[i];
		}
		if(i < 1){
			return;
		}
		int ti = ls - abs(x[i] - now);
		now = x[i];
		ln = i;
		init(1, ti);
	}
}
void CCC(){
	s -= (x[1] - now);
	rn = upper_bound(need + 1, need + 1 + n, ans) - need;
	ln = upper_bound(cnt + 1, cnt + 1 + n, s) - cnt;
	rn = min(ln - 1, rn - 1);
	ans += sum[min(rn, n)];
//	printf("%lld %lld\n", ln, rn);
	printf("%lld ", ans);
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--){
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++){
			scanf("%lld", a + i);
			sum[i] = sum[i - 1] + a[i];
			need[i] = a[i] - sum[i - 1];
		}
		for(int i = 1; i <= n; i++){
			scanf("%lld", x + i);
			cnt[i] = x[i] - x[1];
		}
		if(15 <= c && c <= 17){
			for(int i = 2; i <= n; i++){
				need[i] = max(need[i], need[i - 1]);
			}
			while(q--){
				scanf("%lld%lld%lld", &ans, &now, &s);
				CCC();
			}
		}else{
			while(q--){
				scanf("%lld%lld%lld", &ans, &now, &s);
				if(now > x[n]){
					printf("%lld ", ans);
					continue;
				}
				if(now < x[1]){
					CCC();
					continue;
				}
				rn = upper_bound(x + 1, x + n + 1, now) - x;
				ln = rn - 1;
				init(1, s);
				printf("%lld ", ans);
			}
		}
		printf("\n");
	}
	return 0;
}
