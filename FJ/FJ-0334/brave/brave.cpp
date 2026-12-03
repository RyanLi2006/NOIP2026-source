#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=6e5+5;
ll c,T;
ll n,m;
ll a[N],x[N],d[N],sum[N],mx[N];
ll read()
{
	ll s=0,w=1;
	char c=getchar();
	while(c<'0' || c>'9')
	{
		if(c=='-') w=-1;
		c=getchar();
	}
	while(c>='0' && c<='9')
	{
		s=s*10+c-'0';
		c=getchar();
	}
	return w*s;
}
void write(ll now)
{
	if(now<0) putchar('-'),now=-now;
	if(now<10) 
	{
		putchar('0'+now);
		return ;
	}
	write(now/10);
	putchar('0'+now%10);
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
//		scanf("%lld%lld",&n,&m);
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		x[0]=-1e18,x[n+1]=1e18;
		if(c<=9)
		{
			while(m--)
			{
				ll bb,yy,rr;
//				scanf("%lld%lld%lld",&bb,&yy,&rr);//dmg,pos,tim
				bb=read(),yy=read(),rr=read();
				ll r=upper_bound(x+1,x+n+1,yy)-x;
				ll l=r-1,xx=1;
//				cout << r << endl;
				while(1)
				{
					if(a[l]>bb && a[r]>bb) break;
					if(xx==1)
					{
						if(x[r]-yy>rr) break;
						rr-=(x[r]-yy),yy=x[r];
						if(bb>=a[r]) bb+=a[r],r++;
						else xx=-1;
					}
					else
					{
						if(yy-x[l]>rr) break;
						rr-=(yy-x[l]),yy=x[l];
						if(bb>=a[l]) bb+=a[l],l--;
						else xx=1;						
					}
				}
//				printf("%lld ",bb);
				write(bb);
				if(m) putchar(' ');
			}	
			printf("\n");
			continue;
		}
//		
		if(c>=15 && c<=17)
		{
			mx[0]=-1e18;
			for(int i=1;i<=n;i++)
			{
				sum[i]=sum[i-1]+a[i];
				d[i]=a[i]-sum[i-1];
				mx[i]=max(d[i],mx[i-1]);
			}
			while(m--)
			{
				ll bb,yy,rr;
//				scanf("%lld%lld%lld",&bb,&yy,&rr);//dmg,pos,tim
				bb=read(),yy=read(),rr=read();
				if(rr<x[1]-yy || bb<a[1])
				{
//					printf("%lld\n",bb);
					write(bb);
					if(m) putchar(' ');
					continue;
				}
//				if(rr>=x[n]-yy && bb>=mx[n])
//				{
//					write(bb+sum[n]);
//					if(m) putchar(' ');
//					continue;					
//				}
				ll l=1,r=n,ans;
				while(l<=r)
				{
					ll mid=(l+r)>>1;
					if(mx[mid]<=bb) l=mid+1,ans=mid;
					else r=mid-1; 
				}				
				if(rr>=x[ans]-yy)
				{
//					printf("%lld\n",bb+sum[ans-1]);
					write(bb+sum[ans]);
					if(m) putchar(' ');
					continue;					
				}
				l=1,r=n;
				ll anss;
				while(l<=r)
				{
					ll mid=(l+r)>>1;
					if(x[mid]-yy<=rr) l=mid+1,anss=mid;
					else r=mid-1; 
				}	
//				printf("%lld\n",anss);
				write(bb+sum[anss]);
				if(m) putchar(' ');
			}
			printf("\n");
			continue;
		}
	}
	return 0;
}

