#include<cstdio>
#include<algorithm>
#define ll long long int 
using namespace std;
const int N=5e5;
ll a[N+5],b[N+5];
int n,q;
namespace Brute
{
	void slv()
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&b[i]);
		}
		for(int i=1;i<=q;i++)
		{
			ll x,y,z;
			scanf("%lld%lld%lld",&x,&y,&z);
			int l=lower_bound(b+1,b+1+n,y)-b,r=l-1,opt=1,nw=0;
			while(z>0)
			{
				nw++;
				if(opt==1)
				{
					int lst=r;
					for(int j=r+1;j<=n;j++)
					{
						if((b[j]-y)<=z)
						{
							z-=(b[j]-y);
							y=b[j];
							if(x>=a[j])
							{
								x+=a[j],r=j;
							}
							else
							{
								break;
							}
						}
						else
						{
							z=0;
							break;
						}
					}
					if((r==lst)&&(nw>1))
					{
						break;
					}
				}
				else
				{
					int lst=l;
					for(int j=l-1;j>=1;j--)
					{
						if((y-b[j])<=z)
						{
							z-=(y-b[j]);
							y=b[j];
							if(x>=a[j])
							{
								x+=a[j],l=j;
							}
							else
							{
								break;
							}
						}
						else
						{
							z=0;
							break;
						}
					}
					if((l==lst)&&(nw>1))
					{
						break;
					}
				}
				if((l==1)||(r==n))
				{
					break;
				}
				opt=1-opt;
			}
			printf("%lld ",x);
		}
		printf("\n");
	}
}
namespace TaskC
{
	ll sm[N+5],f[N+5];
	void slv()
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			sm[i]=sm[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&b[i]);
		}
		for(int i=1;i<=n;i++)
		{
			f[i]=max(f[i-1],a[i]-sm[i-1]);
		}
		for(int i=1;i<=q;i++)
		{
			ll x,y,z;
			scanf("%lld%lld%lld",&x,&y,&z);
			int ans=min(upper_bound(b+1,b+1+n,y+z)-b-1,upper_bound(f+1,f+1+n,x)-f-1);
			printf("%lld ",x+sm[ans]);
		}
		printf("\n");
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	for(int i=1;i<=T;i++)
	{
		if((c>=15)&&(c<=17))
		{
			TaskC::slv();
		}
		else
		{
			Brute::slv();
		}
	}
	return 0;
}
