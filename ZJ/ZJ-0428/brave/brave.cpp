#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10; 
long long read()
{
	char c=getchar();
	while(!isdigit(c)&&c!='-')
	{
		c=getchar();
	}
	long long val=0;
	bool flag=false;
	if(c=='-')
	{
		flag=true;
		c=getchar();
	}
	while(isdigit(c))
	{
		val=(val<<3)+(val<<1)+(c^48);
		c=getchar();
	}
	if(flag)
	{
		val=-val;
	}
	return val;
}
int c,t;
int n,q;
long long a[N];
long long ra[N];
long long la[N];
long long lla[N];
long long it[N];
long long rit[N];
long long sum[N];
long long rsum[N];
bool flag[N];
bool rflag[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		for(int i=1;i<=n;i++)
		{
			it[i]=read();		
		}
		for(int i=1;i<=n;i++)
		{
			rit[i]=it[n+1-i];
		}
		for(int i=1;i<=n;i++)
		{
			flag[i]=true;
			rflag[i]=true;
		}
		long long b,y,r;
		while(q--)
		{
			b=read(),y=read(),r=read();
			if(y>it[n])
			{
				printf("%lld\n",b);
				continue;
			}
			long long tr=upper_bound(it+1,it+1+n,y)-it;
			long long tl=tr-1;
			for(int i=tr;i<=n;i++)
			{
				sum[i]=sum[i-1]+a[i];
			}
			for(int i=tl;i>=1;i--)
			{
				rsum[i]=rsum[i+1]+a[i];
			}
			
			for(int i=tr;i<=n;i++)
			{
				a[i]=a[i]-sum[i-1];
			}
			for(int i=tr;i<=n;i++)
			{
				ra[i]=max(a[i],ra[i-1]);
			}
			for(int i=tr;i<=n;i++)
			{
				a[i]=a[i]+sum[i-1];
			}
			
			
			for(int i=tl;i>=1;i--)
			{
				a[i]=a[i]-rsum[i+1];
			}
			
			
			for(int i=tl;i>=1;i--)
			{
				la[i]=max(la[i+1],a[i]);
			}
			for(int i=1;i<=tl;i++)
			{
				lla[i]=la[n+1-i];
			}
			for(int i=tl;i>=1;i--)
			{
				a[i]=a[i]+rsum[i+1];
			}
			
			
			
			
			long long len=-(y-it[tl]);//已经走过的距离 
			bool opt=0;
			long long yet=0;
			//向右走
			while(len<r)
			{
				if(opt==0)
				{//向右走 
					len=len+(it[tr]-it[tl]);
					if(len>r)
					{
						printf("%lld ",b);
						break;
					}
					long long yu=r-len+it[tr];
					long long las=upper_bound(it+1+tr,it+1+n,yu)-it-1;
					long long now=b-sum[tr-1];
					long long to=upper_bound(ra+tr+1,ra+las+1,now)-ra-1;
					if(ra[to]>now)
					{
						to--;
					}
					long long cot=upper_bound(flag+tr+1,flag+to+1,0)-flag;
					for(int i=cot;i<=to;i++)
					{
						flag[i]=false;
						rflag[n+1-i]=false;
					}
					b=b+sum[to]-sum[cot-1];
					len=len+it[to+1]-it[cot];
					tr=to+1;
					opt=1;
					if(len>=r)
					{
						printf("%lld ",b);
						break;
					}
				}	
				else
				{
					len=len+(it[tr]-it[tl]);
					if(len>r)
					{
						printf("%lld ",b);
						break;
					}
					long long yu=it[tl]-r+len;
					long long las=upper_bound(rit+1+n+1-tl,rit+1+n,yu)-rit-1;
					long long fr=n+1-tl;
					long long now=b-rsum[tl+1];
					long long to=upper_bound(lla+1+fr,lla+1+las,now)-lla-1;
					if(ra[to]>now)
					{
						to--;
					}
					long long cot=upper_bound(rflag+1+fr,rflag+1+to,1)-rflag;
					for(int i=cot;i>=to;i--)
					{
						rflag[i]=false;
						flag[n+1-i]=false;
					}
					
					
					to=n+1-to;
					b=b+rsum[to]-rsum[tl+1];
					len=len+it[tl]-it[to-1];
					tl=to-1;
					opt=0;
					if(len>=r)
					{
						printf("%lld ",b);
						break;
					}
				}
				
				if(yet==b)
				{//无法继续更新 
					printf("%lld ",b);
					break; 
				}
				
				yet=b;
			}
			cout<<"\n";
		}
	}
	return 0;
}
