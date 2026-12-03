#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm> 
#include<map>
#define ll long long
#include<cstring>
#define ll long long
using namespace std;
const int mod=1e9+7;
const int N=5e3+10;
ll lb,c,t,n,ans,p,a[N],st[N];
ll b[N][N];
ll expow(ll a,ll b)
{
	ll tot=1ll;
	while(b)
	{
		if(b&1)tot=tot*a%mod;
		b>>=1;a=a*a%mod;
	}
	return tot%mod;
}
void check2()
{
	ll sum=0;
	
	if(a[1]==0)ans+=expow(p,2)+expow(p,a[2]);ans%=mod;
	if(a[2]==0)ans+=expow(p,a[1])+expow(p,1);ans%=mod;
	ans+=expow(p,1+1)+expow(p,1+2)+expow(p,2+2);
	printf("%lld\n",ans);
	return ;
}
void check3()
{
	if(a[1]==0)ans+=expow(p,0+2+2)%mod+expow(p,0+2+a[3])%mod+expow(p,0+3+a[2])%mod+expow(p,0+3+3)%mod;
	if(a[2]==0)ans+=expow(p,0+1+a[3])+expow(p,0+1+1)+expow(p,0+3+3)+expow(p,0+3+a[1]);
	if(a[3]==0)ans+=expow(p,0+1+1)+expow(p,0+1+a[2])+expow(p,0+2+2)+expow(p,0+2+a[1]);
	ans+=expow(p,1+1+1)%mod+expow(p,1+1+2)%mod+expow(p,1+1+3)%mod+
	expow(p,1+2+1)%mod+expow(p,1+2+2)%mod+expow(p,1+2+3)%mod+expow(p,1+3+3)%mod+expow(p,2+1+3)%mod+expow(p,2+2+1)%mod+expow(p,2+2+2)%mod+expow(p,7)*2%mod+expow(p,8)*2%mod+expow(p,9)%mod;
	return;
}
void pd()
{
	int f1=0,f2=0,pp=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i]==0)continue;
		else if(!pp)pp=a[i];
		else
		{
			if(pp>a[i]){f1=1;break;}
			pp=a[i];
		}
		
	}
	pp=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i]==0)continue;
		else if(!pp)pp=a[i];
		else
		{
			if(pp<a[i]){f2=1;break;}
			pp=a[i];
		}
	}
	if(f1&&f2)return;
	ll tot=0;
	for(int i=1;i<=n;i++)tot+=a[i];
	ans+=expow(p,tot)%mod;
	ans%=mod;
}
void dfs(int nw,int cnt)
{
	
	if(cnt>n)return;
	pd();
	for(int i=nw+1;i<=n;i++)
	{
		int s=a[cnt];
		a[cnt]=i;
		dfs(i,cnt+1);
		a[cnt]=s;
	 } 
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		ans=0;
		memset(b,0,sizeof(b));
		scanf("%lld%lld",&n,&p);
		ans=0;
		for(ll i=1;i<=n;i++)scanf("%lld",&a[i]),st[i]=a[i];
		if(n<=3)
		{
			if(n==1)
			{
				if(a[1]==0)printf("%lld\n",expow(p,1)%mod+1);
				else printf("%lld\n",expow(p,1)%mod);
				continue;
			}
			if(n==2)
			{
				check2();
				continue;
			}
			else
			{
				check3();
				printf("%lld\n",ans);
				continue;
			}
			continue;
		}
		ll tot=0;
		dfs(0,1);	
		printf("%lld\n",ans);
	}
	return 0;
}


