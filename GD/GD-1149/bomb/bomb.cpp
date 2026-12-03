#include<bits/stdc++.h>
using namespace std;
long long T,Q;
long long ce;
long long a[200005],b[200005],sum[200005];
void solve()
{
	long long n;
	scanf("%lld%lld",&n,&Q);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
	}
	for(long long i=1;i<n;i++)
	{
		scanf("%lld%lld",&a[0],&b[0]);
	}
	stable_sort(a+1,a+n+1);
	for(long long i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	while(Q--)
	{
		long long u,v;
		scanf("%lld%lld",&u,&v);
		printf("%lld ",sum[n-u]);
	}
	puts("");
	return;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&ce,&T);
	while(T--) solve();
	return 0;
}
