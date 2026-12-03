#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const int mod=1e9+7;
int c,t;
int n,p;
int a[N];
vector<int> bc[N];
long long quickpow(long long a,long long b)
{
	long long ans=1;
	while(b)
	{
		if(b&1ll) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1ll;
	}
	return ans;
}
void solve()
{
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	long long ans=0;
	for(int i=0;i<=n*n;i++) ans=(ans+quickpow(p,i))%mod;
	printf("%lld\n",ans);
	return ;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
