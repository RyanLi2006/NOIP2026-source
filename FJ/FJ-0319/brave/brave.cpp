#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int c,T,n,q,o;
ll a[N],x[N],b[N],y[N],r[N],ans[N],d[N],sum[N],vis[N];
struct aaa
{
	int l,r;
}t[N];
bool check1()
{
	for(int i=1;i<=q;i++)
	{
		if(x[1]<y[i]) return false;
	}
	return true;
}
bool check2()
{
	for(int i=1;i<=n;i++)
	{
		if(a[i]>30) return false;
	}
	return true;
}
int findx(int j)
{
	int L=1,R=n,mid=0,num=0;
	while(L<=R)
	{
		mid=(L+R)/2;
		if(x[mid]-y[j]<=r[j])
		{
			L=mid+1;
			num=mid;
		}
		else R=mid-1;
	}
	return num;
}
int finda(int j)
{
	int l=1,r=n,mid=0,num=0;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(b[j]>=d[mid])
		{
			l=mid+1;
			num=mid;
		}
		else r=mid-1;
	}
	return num;
}
int find(ll w)
{
	int l=1,r=n,mid=0,num=0;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(w>x[mid])
		{
			l=mid+1;
			num=mid;
		}
		else r=mid-1;
	}
	return num;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++) scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
		if(n<=2000&&q<=2000)
		{
			for(int i=1;i<=q;i++)
			{
				for(int i=1;i<=n;i++) t[i].r=i+1,t[i].l=i-1;
				int k=0,o=1;
				for(int j=1;j<=n;j++)
				{
					if(x[j]<y[i]) k=j;
				}
				k++;
				r[i]-=(x[k]-y[i]);
				ll p=x[k];
				int u=0;
				while(r[i]>=0&&1<=k&&k<=n)
				{
					if(b[i]>=a[k])
					{
						int h=k;
						b[i]+=a[k];
						if(o==1) k=t[k].r;
						else k=t[k].l;
						r[i]-=abs(x[k]-p);
						p=x[k];
						t[t[h].l].r=t[h].r;
						t[t[h].r].l=t[h].l;
						t[h].l=t[h].r=0;
						u++;
						if(u==n) break;
					}
					else 
					{
						o^=1;
						if(o==1) k=t[k].r;
						else k=t[k].l;
						if(a[k]>b[i]) break;
						r[i]-=abs(x[k]-p);
						p=x[k];
					}
				}
				ans[i]=b[i];
			}
			for(int i=1;i<=q;i++) printf("%lld ",ans[i]);
			printf("\n");
		}
		else if(check1())
		{
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++) d[i]=max(d[i-1],a[i]-sum[i-1]);
			for(int i=1;i<=q;i++)
			{
				int u=findx(i),v=finda(i);
				int x=min(u,v);
				printf("%lld ",sum[x]+b[i]);
			}
			printf("\n");
		}
		else if(check2())
		{
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=q;i++)
			{
				int k=find(y[i])+1;
				r[i]-=(x[k]-y[i]);
				o=1;
				while(1<=k&&k<=n)
				{
					if(r[i]<0) break;
					if(b[i]>=30) break;
					if(b[i]>=a[k]) b[i]+=a[k];
					else
					{
						o=o^1;
						int v=k;
						if(o) v++;
						else v--;
						if(b[i]<a[v])
						{
							r[i]=-1e9;
							break;
						}
					}
					if(o) r[i]-=abs(x[k+1]-x[k]),k++;
					else r[i]-=abs(x[k]-x[k-1]),k--;
				}
				if(b[i]>=30&&r[i]>=0)
				{
					if(o)
					{
						int L=k,R=n,mid=0,num=n;
						while(L<=R)
						{
							mid=(L+R)/2;
							if(x[mid]-x[k]<=r[i])
							{
								L=mid+1;
								num=mid;
							}
							else R=mid-1;
						}
						b[i]=b[i]+sum[num]-sum[k-1];
					}
					else
					{
						int L=1,R=k,mid=0,num=1;
						while(L<=R)
						{
							mid=(L+R)/2;
							if(x[k]-x[mid]<=r[i])
							{
								R=mid-1;
								num=mid;
							}
							else L=mid+1;
						}
						b[i]=b[i]+sum[k]-sum[num-1];
					}
				}
				printf("%lld ",b[i]);
			}
			printf("\n");
		}
	}
	return 0;
}
