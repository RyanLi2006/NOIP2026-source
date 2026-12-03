#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;
const int INF = 1e18;

int c,t,n,q,a[N],x[N],b,y,R,ans[N],cnt;
int absl(int a) {
	return max(a,-a);
}
void solve() {
	int l,r,to;
	for(int i = 0;i <= n;i ++) {
		if(x[i] > y) {
			l = i - 1;
			r = i;
			break;
		}
	}
//	cout << l << " " << r << "\n";
	to = 1;
	while((to == 1 ? (r < n) : (l > 0))) {
		if(to == 1) {
			R -= absl(y - x[r]);
			if(R < 0) break;
			y = x[r];
			if(b >= a[r]) {
				b += a[r];
				r ++;
			} else {
				to = 0;
				if(b >= a[l]) {
					R -= absl(y - x[l]);
					if(R < 0) break;
					y = x[l];
					b += a[l];
					l --;
				} else break;
			}
		} else {
			R -= absl(y - x[l]);
			if(R < 0) break;
			y = x[l];
			if(b >= a[l]) {
				b += a[l];
				l --;
			} else {
				to = 1;
				if(b >= a[r]) {
					R -= absl(y - x[r]);
					if(R < 0) break;
					y = x[r];
					b += a[r];
					r ++;
				} else break;
			}
		}
//		cout << b << " " << y << " " << R << "\n";
	}
	ans[++cnt] = b;
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t --) {
		scanf("%lld%lld",&n,&q);
		for(int i = 1;i <= n;i ++) scanf("%lld",&a[i]);
		for(int i = 1;i <= n;i ++) scanf("%lld",&x[i]);
		x[0] = -INF;a[0] = INF;
		++n;
		x[n] = INF;a[n] = INF;
		
		while(q --) {
			scanf("%lld%lld%lld",&b,&y,&R);
			solve();
		} 
		for(int i = 1;i <= cnt;i ++) {
			printf("%lld ",ans[i]);
		}
		puts("");
		cnt = 0;
	}
	return 0;
}
