#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int Mod=1e9+7;
const int N=5005;
int a[N];
int C,T,n,p;
int ksm(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		{
			res*=a;
			res%=Mod;
		}
		a*=a;
		a%=Mod;
		b>>=1;
	}
	return res;
} 
void solve()
{
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		for(int len=1;len<=n;len++)
		{
			int r=min(i+len-1,n);
			int sum=r-max(len,i)+1;
			int s=i*len;
			int o=ksm(p,s)*sum%Mod;
			ans+=o;
			ans%=Mod;
		}
	}
	printf("%lld\n",(ans+1)%Mod);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		solve();
	}
}
