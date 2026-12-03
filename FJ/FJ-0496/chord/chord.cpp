#include <bits/stdc++.h>
using namespace std; typedef long long ll;
const int N = 200005;
int c,t; ll a,b,d[N];
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--) {
		scanf("%lld%lld",&a,&b);
		if (a == b) {printf("%lld\n",a); continue;}
		ll c = llabs(a-b),ans = a*b; int cnt = 0;
		for (int i = 1;1ll*i*i <= c;i++) if (c%i == 0) {
			d[++cnt] = i;
			if (1ll*i*i < c) d[++cnt] = c/i;
		}
		for (int i = 1;i <= cnt;i++) {
			ll _a = a/d[i]*d[i],_b = b/d[i]*d[i];
			if (_a < a) _a += d[i]; if (_b < b) _b += d[i];
			ans = min(ans,_a/d[i]*_b);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
