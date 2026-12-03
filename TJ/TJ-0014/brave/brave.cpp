#include <bits/stdc++.h>
#define N 500005
#define int long long
#define inf 0x3f3f3f3f3f3f3LL
using namespace std;
int n,q,x[N],a[N],b,y,rr;
inline int lbf(int y){
	if (y < x[1]){
		return 0;
	}
	if (y > x[n]){
		return n;
	}
	return lower_bound(x + 1,x + n + 1,y) - x - 1;
}
inline void solve1(){
	scanf("%lld %lld",&n,&q);
	for (int i = 1;i <= n;++i) scanf("%lld",&a[i]);
	for (int i = 1;i <= n;++i) scanf("%lld",&x[i]);
	while (q--){
		scanf("%lld %lld %lld",&b,&y,&rr);
		int l = lbf(y);
		int r = l + 1;
		int bkl = 1,bkr = 1,fx = 1;
//		cout << l <<']';
		if (l == n){
			if (q != 0) printf("%lld ",b);
			else printf("%lld",b);
			continue;
		}
		rr -= x[r] - y;
		while ((bkl || bkr) && (l != 0 || r != n + 1) && rr >= 0){
			if (fx == 1){
//				cout <<"分支1";
				if (r == n + 1){
					break;
				}
				if (b >= a[r]){
					b += a[r];
					++r;
					if (r != n + 1) rr -= x[r] - x[r - 1];
					bkl = bkr = 1;
				}else{
					bkr = 0;
					fx = -1;
					rr -= x[r] - x[l];
				}
			}else if (fx == -1){
//				cout <<"分支2";
				if (l == 0) break;
				if (b >= a[l]){
//					cout << "这里";
					b += a[l];
					--l;
					if (l != 0) rr -= x[l + 1] - x[l];
					bkr = bkl = 1;
				}else{
					bkl = 0;
					fx = 1;
					rr -= x[r] - x[l];
				}
			}
//			cout << l << ' ' << r <<' ' << rr  << ' ' << b << ' ' << fx << '|';
		}
		if (q != 0) printf("%lld ",b);
		else printf("%lld",b);
	}
	printf("\n");
}
int needed[N],sum[N];
inline void solve2(){
	scanf("%lld %lld",&n,&q);
	for (int i = 1;i <= n;++i){
		scanf("%lld",&a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1;i <= n;++i) scanf("%lld",&x[i]);
	//只需要返回贪心
	int lsb = 0,now = 0;//last_b
	for (int i = 1;i <= n;++i){
		if (now < a[i]){
			lsb += a[i] - now;
			now = a[i];
		}
		now += a[i];
		needed[i] = lsb;
	}
	while (q--){
		scanf("%lld %lld %lld",&b,&y,&rr);
		//看看lsb到哪里
		int lsb_p = upper_bound(needed + 1,needed + n + 1,b) - needed - 1;//last_brave_position
		int posx = y + rr;
		int timl = upper_bound(x + 1,x + n + 1,posx) - x - 1;
		int myres = min(lsb_p,timl);
		if (q != 0) printf("%lld ",sum[myres] + b);
		else printf("%lld",sum[myres] + b);
	}
	cout << '\n';
}
signed main(){
	#ifndef HONGXIAODOU
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#endif
	int C,T;
	scanf("%lld%lld",&C,&T);
	while (T--){
		if (15 <= C && C <= 17) solve2();
		else solve1();
	}
return 0;
}
