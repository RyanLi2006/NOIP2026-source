#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e3+2;
const ll Mod=1e9+7;
const ull bs=131;
int C,T,n,a[N]/*,b[N]*/;
ll P,ans/*,tot[102]*/;
unordered_map<ull,int> mp;
ull hs(int b[])
{
	ull res=0;
	for(int i=1;i<=n;i++)
		res=(ull)res*bs+b[i];
	return res;
}
ll ksm(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1) res=res*x%Mod;
		x=x*x%Mod; y>>=1;
	}
	return res;
}
void dfs(int b[])
{
	ull tmp=hs(b);
	if(mp[tmp]) return;
	mp[tmp]=1;
	int sum=0,c[N];
	for(int i=1;i<=n;i++)
		sum+=b[i],c[i]=b[i];
	ans=(ans+ksm(P,sum))%Mod;
	
//	tot[sum]++;
//	for(int i=1;i<=n;i++)
//		printf("%d ",b[i]);
//	printf("  sum=%d\n",sum);
//	printf("\n");
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=i;k<=j;k++)
			{
				for(int l=i;l<=j;l++)
					b[l]=k;
				dfs(b);
				for(int l=i;l<=j;l++)
					b[l]=c[l];
			}
		}
	}
}
void slv()
{
	scanf("%d%lld",&n,&P);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	ans=0;
//	if(n<=6)
//	{
		mp=unordered_map<ull,int>();
//		for(int i=0;i<=50;i++)
//			tot[i]=0;
		dfs(a);
//		for(int i=0;i<=50;i++)
//			printf("%d i=%d\n",i,tot[i]);
		printf("%lld\n",ans);
		return;
//	}
	
	return;
}
int main()
{
//	freopen("bird2.in","r",stdin);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) slv();
	return 0;
}
