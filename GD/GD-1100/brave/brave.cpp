#include<cstdio>
#include<algorithm>
using namespace std;
#define int long long
#define gc() getchar()
const int INF=1e18;
int read()
{
	int res=0,f=1;
	char c=gc();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f=-1;
		}
		c=gc();
	}
	while(c>='0'&&c<='9')
	{
		res=res*10+(c^48);
		c=gc();
	}
	return f*res;
}
int a[500005],x[500005],s[500005];
int st1[500005],top1=0;
int st2[500005],top2=0;
void solve()
{
	int n=read(),q=read();
	int mx=0;
	top1=top2=0;
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		mx=max(mx,a[i]);
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		while(top1&&a[st1[top1]]-s[st1[top1]-1]>=a[i]-s[i-1])
		{
			top1--;
		}
		st1[++top1]=i;
	}
	for(int i=n;i>=1;i--)
	{
		while(top2&&a[st2[top2]]-s[st2[top2]-1]>=a[i]-s[i-1])
		{
			top2--;
		}
		st2[++top2]=i;
	}
	for(int i=1;i<=n;i++)
	{
		x[i]=read();
	}
	x[0]=-INF;
	x[n+1]=INF;
	while(q--)
	{
		int b=read(),y=read(),t=read();
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
		if(x[r]-y>t)
		{
			printf("%lld",b);
			if(q)
			{
				printf(" ");
			}
			continue;
		}
		t-=x[r]-y;
		int now=0,d=0,sum=b;
		bool flag=false;
		while(now<=t)
		{
			if(sum>=mx)
			{
				int rem=t-now;
				if(!d)
				{
					int L=r,R=n,res=r;
					while(L<=R)
					{
						int mid=(L+R)/2;
						if(x[mid]-x[r]<=rem)
						{
							res=mid,L=mid+1;
						}
						else
						{
							R=mid-1;
						}
					}
					sum+=s[res]-s[r-1];
				}
				else
				{
					int L=1,R=l,res=l;
					while(L<=R)
					{
						int mid=(L+R)/2;
						if(x[l]-x[mid]<=rem)
						{
							R=mid-1,res=mid;
						}
						else
						{
							L=mid+1;
						}
					}
					sum+=s[l]-s[res-1];
				}
				break;
			}
			if(!d)
			{
				if(sum>=a[r])
				{
					sum+=a[r],now+=x[r+1]-x[r],r++;
					flag=0;
				}
				else
				{
					now+=x[r]-x[l],d=1;
					if(flag)
					{
						break;
					}
					flag=1;
				}
			}
			else
			{
				if(sum>=a[l])
				{
					sum+=a[l],now+=x[l]-x[l-1],l--;
					flag=0;
				}
				else
				{
					now+=x[r]-x[l],d=0;
					if(flag)
					{

						break;
					}
					flag=1;
				}
			}
		}
		printf("%lld",sum);
		if(q)
		{
			printf(" ");
		}
	}
	printf("\n");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int Tid,T;
	scanf("%lld%lld",&Tid,&T);
	while(T--)
	{
		solve();
	}
	return 0;
}
