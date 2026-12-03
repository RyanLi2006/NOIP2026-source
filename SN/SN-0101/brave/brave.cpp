#include <bits/stdc++.h>
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define int long long
#define MIKU 0
using namespace std;		
namespace YZWU {

int c, T, n, q;
int a[500005], x[500005];

namespace baoli {

int pre[2005], suf[2005], cnt[2005];

void main() {
	for(int i=1; i<=n; i++) pre[i] = pre[i-1] + a[i];
	for(int i=n; i; i--) suf[i] = suf[i+1] + a[i];
	for(int i=1; i<=q; i++) {
		for(int j=0; j<=n+1; j++) cnt[j] = 0;
		int b, y, r; cin>>b>>y>>r;
		int L = lower_bound(x+1, x+n+1, y) - x - 1;
		int R = upper_bound(x+1, x+n+1, y) - x;
		int d = 1;
		while(1) {
			if(d) {
				int lim = upper_bound(x+1, x+n+1, y+r) - x;
				if(lim == R) break;
				int ri = R;
				for(; ri<=n; ri++) if(a[ri] > b + pre[ri-1] - pre[R-1]) break;
				ri = min(lim, ri);
				cnt[ri] ++;
				if(cnt[ri] > 1) break;
				r -= x[ri] - y;
				b += pre[ri-1] - pre[R-1];
				y = x[ri];
				R = ri;
				d ^= 1;
				if(ri == n+1) break;
			} else {
				int lim = lower_bound(x+1, x+n+1, y-r) - x - 1;
				if(lim == L) break;
				int le = L;
				for(; le; le--) if(a[le] > b + suf[le+1] - suf[L+1]) break;
				le = max(le, lim);
				cnt[le] ++;
				if(cnt[le] > 1) break;
				r -= y - x[le];
				b += suf[le+1] - suf[L+1];
				y = x[le];
				L = le;
				d ^= 1;
				if(le == 0) break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

}

void work() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) cin>>a[i];
	for(int i=1; i<=n; i++) cin>>x[i];
	baoli::main();
}

void main() {
	fastio;
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin>>c>>T;
	while(T--) work();
	return;
}

}
signed main() {
	YZWU::main();
	return MIKU;
}
