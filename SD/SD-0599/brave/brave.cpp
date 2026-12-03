#include<iostream>
#include<cstdio>
#include<cmath>
#define ll long long
using namespace std;
const int N=5e5+10;
ll pp,stat,nw,time,a[N],x[N],n,q,nxt[N],pre[N],c,t,suma[N],sumx[N];
void checkc()
{

	ll sumtime=0;
	for(int i=1;i<=q;i++)
	{
		scanf("%d%d%d",&stat,&nw,&time); 
		if(stat<a[1]||x[1]-nw>time){printf("%lld ",stat);return;}
		sumtime=x[1]-nw;
		stat+=a[1];
		for(int j=2;j<=n;j++)
		{
			if(stat>=a[j]&&sumtime<=time)
			stat+=a[j],sumtime+=x[j];
			else 
			break;
		}
		printf("%lld ",stat);
	}
	printf("\n");

}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++)nxt[i]=i+1,pre[i]=i-1;
		nxt[n]=n+1,pre[1]=0;
		for(ll i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		if(c>=15&&c<=17){checkc();continue;}
		for(ll i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&stat,&nw,&time);
			for(ll k=1;k<=n;k++)nxt[k]=k+1,pre[k]=k-1;
			for(ll j=1;j<=n;j++)if(x[j]>nw&&x[j-1]<nw){pp=j;break;}
			ll f=1;
			if(x[1]>nw)pp=1;
			if(x[n]<nw){printf("%lld ",stat);continue;}
			
			ll f0=0,f1=0;
			while(time>0)
			{
				if(pp>n||pp<1)break;
				if(f0==1&&f1==1)break;
				if(f==1)
				{
					if(time>=abs(x[pp]-nw))
					{
						if(stat>=a[pp])
						{
							stat+=a[pp];
							time-=abs(x[pp]-nw);
							nw=x[pp];
							int sss=pp;
							pre[nxt[sss]]=pre[sss];
							nxt[pre[sss]]=nxt[sss];
							f1=0;
							pp=nxt[pp];
						 } 
						 else f0=1,f=-1,pp=pre[pp];
					}
					else break;
				}
				if(pp<1||pp>n)break;
				if(f==-1)
				{
					if(time>=abs(x[pp]-nw))
					{
						if(stat>=a[pp])
						{
							stat+=a[pp];
							time-=abs(x[pp]-nw);
							nw=x[pp];
							int sss=pp;	
							pre[nxt[sss]]=pre[sss];
							nxt[pre[sss]]=nxt[sss];
							f1=0;
							pp=pre[pp];
						}
						else f1=1,f=1,pp=nxt[pp];
					}
					else break;
				}
			}
			printf("%lld ",stat);
		}
		printf("\n");
	}
	return 0;
}
