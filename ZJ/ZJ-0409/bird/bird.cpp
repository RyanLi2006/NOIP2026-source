#include<bits/stdc++.h>
using namespace std;
const long long mo=1e9+7,maxn=5005,maxm=1e6+5;
long long p,i,n,x,T,ans,k,j,asz;
long long a[maxn],c[maxn],h[maxn],flag[maxm];
long long fpow(long long o,long long x)//o^x
{
	if(x==0) return 1;
	else if(x==1) return o%mo;
	if(x%2==0)
	{
		long long h=fpow(o,x/2);
		return h*h%mo;
	}
	else
	{
		long long h=fpow(o,(x-1)/2);
		return o*(h*h%mo)%mo;
	}
}
long long to_number(long long hh[])
{
	long long ret=0;
	if(n==1) ret=hh[1];
	else if(n==2) ret=hh[1]+hh[2]*10;
	else if(n==3) ret=hh[1]+hh[2]*10+hh[3]*100;
	else if(n==4) ret=hh[1]+hh[2]*10+hh[3]*100+hh[4]*1000;
	else if(n==5) ret=hh[1]+hh[2]*10+hh[3]*100+hh[4]*1000+hh[5]*10000;
	else ret=hh[1]+hh[2]*10+hh[3]*100+hh[4]*1000+hh[5]*10000+hh[6]*1000000;
	return ret;
}
long long sum(long long k)
{
	long long ret=0;
	while(k)
	{
		ret+=k%10;
		k/=10;
	}
	return ret;
}
void dfs(long long k)
{
	//if(k>=10) return;
	//printf("%lld\n",k);
	long long rp[14];
	for(long long it=1;it<=n;it++) rp[it]=h[it];
	for(long long it=1;it<=n;it++)
	{
		for(long long l=1;l<=it;l++)
		{
			for(long long r=it;r<=n;r++)
			{
				for(long long cmw=1;cmw<=n;cmw++) h[cmw]=rp[cmw];
				for(long long cmw=l;cmw<=r;cmw++)
				{
					h[cmw]=it;
				}
				long long kcosu=to_number(h);
				if(!flag[kcosu])
				{
					flag[kcosu]=1;
					dfs(k+1);
				}
			}
		}
	}
	return;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--)
	{
		memset(flag,0,sizeof(flag));
		ans=0;
		scanf("%lld %lld",&n,&p);
		for(i=1;i<=n;i++) scanf("%lld",&a[i]),h[i]=a[i];
		k=to_number(a);
		flag[k]=1;
		dfs(1);
		for(i=0;i<=1e6;i++)
		{
			if(flag[i])
			{
			//	printf("%lld\n",i);
				asz=sum(i);
				ans+=fpow(p,asz);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
//luogu uid:562443
//hope and love never die.
//not the end
//new begining for tomorrow.
//freopen
//y1 kcosu
