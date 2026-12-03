#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll 
constexpr ll N = 5e5 + 7;
ll A[N];
ll X[N];
ll pre[N],nxt[N];
ll n,q;
ll times[N];
void solve(ll b,ll s,ll t)
{
	memset(times,0,sizeof(ll) * (n + 3));
	for (ll i = 1; i <= n; i ++)
	{
		pre[i] = i - 1;
		nxt[i] = i + 1;
	}
	pre[1] = nxt[n] = -1;
	ll pos = upper_bound(X + 1,X + 1 + n,s) - X;
	ll direction = 1;
	while (t)
	{
//		printf("QWQ %lld %lld %lld %lld\n",s,pos,b,t);
//		for (ll i = 1; i <= n; i ++) printf("%lld%c",nxt[i]," \n"[i == n]);
//		for (ll i = 1; i <= n; i ++) printf("%lld%c",pre[i]," \n"[i == n]);
		if (pos == -1 || pos > n) break;
		times[pos] ++;
		if (times[pos] > 2) break;
		t -= direction * (X[pos] - s);
		s = X[pos];
		if (t < 0) break;
		if (b >= A[pos])
		{
			if (nxt[pos] != -1) pre[nxt[pos]] = pre[pos];
			if (pre[pos] != -1) nxt[pre[pos]] = nxt[pos];
			b += A[pos];
		}else direction = -direction;
		if (direction > 0) pos = nxt[pos];
		else pos = pre[pos];
	}
	printf("%lld ",b);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll t;
	scanf("%*lld%lld",&t);
	while (t --)
	{
		scanf("%lld%lld",&n,&q);
		for (ll i = 1; i <= n; i ++) scanf("%lld",&A[i]);
		for (ll i = 1; i <= n; i ++) scanf("%lld",&X[i]);
		while (q --)
		{
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			solve(b,y,r);
		}
		puts("");
	}
	return 0;
} 
/*

0 2
 5 2
 1 1 1 1 1
 1 2 3 4 5
 1 0 2
 1 6 100
 6 4
 5 6 8 5 7 1
 -5 -2 1 4 7 9
 6 0 10
 11 8 100
 100 2 1
 4 5 1000000000000000



*/
