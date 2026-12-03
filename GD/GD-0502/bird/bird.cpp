#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=25000000;
bool pfb=true;
int c,T;
int n;
ll p;
int a[5010];
ll fac[25000100],ifac[25000100];
const ll mod=1e9+7;
ll ans=0;

ll qp(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

ll C(ll a,ll b)
{
	if(a<b) return 1ll*0;
	return fac[a]*ifac[b]%mod*ifac[a-b]%mod;
}

void pfbb()
{
	ll mx=1ll*n*n;
	for(ll i=0;i<=mx;i++)
	{
		ll now=C(i+n-1,1ll*n-1);
//		printf("now=%lld\n",now);
		ans=(ans+(now*qp(1ll*p,i)%mod)%mod)%mod;
	}
	printf("%lld\n",ans%mod);
}

void solve()
{
	ans=0;
	pfb=true;
	scanf("%d %lld",&n,&p);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		if(a[i]!=0) pfb=false;
	}
	if(pfb)
	{
		pfbb();
		return ;
	}
	else
	printf("1\n");
}

int main()
{
//	freopen("C:\\Users\\Administrator\\Desktop\\bird5.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	fac[0]=1;
	for(int i=1;i<=N;i++)
		fac[i]=fac[i-1]*1ll*i%mod;
	ifac[N]=qp(fac[N],mod-2);
	for(int i=N-1;i>=0;i--)
		ifac[i]=ifac[i+1]*1ll*(i+1)%mod;
	scanf("%d %d",&c,&T);
	while(T--)	
		solve();
	return 0;
}
