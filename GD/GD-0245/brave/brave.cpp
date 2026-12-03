#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int c, t, n, q;
long long a[N], x[N], s[N], yq[N];
bool vis[N];
inline void solve1(){
	long long b, y, r;
	while(q --){
		scanf("%lld%lld%lld", &b, &y, &r);
		for(int i = 1;i <= n;i ++) vis[i] = 0;
		int tmp = lower_bound(x + 1, x + 1 + n, y) - x;
		if(tmp > n || x[tmp] - y > r){
			printf("%lld ", b);
			continue;
		}
		int nowpos, now;
		int nowl, nowr;
		if(b >= a[tmp]) now = tmp, nowpos = 1, b += a[tmp], r -= x[tmp] - y, vis[tmp] = 1, nowl = tmp - 1, nowr = tmp + 1;
		else now = tmp, nowpos = -1, r -= x[tmp] - y, nowl = tmp - 1, nowr = tmp;
		while(r > 0){
			if(b < a[nowl] && b < a[nowr]) break;
			if(nowpos == 1) r -= abs(x[nowr] - x[now]), now = nowr - 1;
			else r -= abs(x[nowl] - x[now]), now = nowl + 1;
			if(r < 0) break;
			if(b >= a[now + nowpos]) b += (1 - vis[now + nowpos]) * a[now + nowpos], vis[now + nowpos] = 1, now += nowpos, nowl = min(nowl, now + nowpos), nowr = max(nowr, now + nowpos);
			else now += nowpos, nowpos = -nowpos;
			if((nowpos == 1 && now == n) || (nowpos == -1 && now == 1)) break;
		}
		printf("%lld ", b);
	}
	printf("\n");
} 
int calc(long long pos, long long tim, long long b){
	int l = 0, r = n;
	while(l < r){
		int mid = (l + r + 1) >> 1;
		if(x[mid] - pos > tim || yq[mid] > b) r = mid - 1;
		else l = mid;
	}
	return l;
}
void solve2(){
	yq[1] = a[1];
	for(int i = 2;i <= n;i ++){
		yq[i] = yq[i - 1];
		if(yq[i - 1] + s[i - 1] < a[i]) yq[i] = a[i] - s[i - 1];
	}
	long long b, y, r;
	while(q --){
		scanf("%lld%lld%lld", &b, &y, &r);
		printf("%lld ", b + s[calc(y, r, b)]);
	}
	printf("\n");
}
void solve(){
	scanf("%lld%lld", &n, &q);
	a[0] = a[n + 1] = LONG_LONG_MAX, x[0] = -1e18, x[n + 1] = 1e18;
	for(int i = 1;i <= n;i ++){
		scanf("%lld", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	for(int i = 1;i <= n;i ++) scanf("%lld", &x[i]);
	if(n <= 2000 && q <= 2000) solve1();
	else solve2();
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t --) solve();
	return 0;
}
