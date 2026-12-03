#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=500005;
int b[N],vis[N],nxt[N],pre[N];
ll r[N],sum[N],ss[N],a[N],x[N],y[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T,i,k,j,n,xx,mid,l,right,q;
	bool flag;
	ll s,t;
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		for(i=1;i<=q;i++)
		{
			scanf("%d%lld%lld",&b[i],&y[i],&r[i]);
		}
		if(C>=15&&C<=17)
		{
			sum[0]=0;
			ss[0]=0;
			for(i=1;i<=n;i++)
			{
				sum[i]=sum[i-1]+a[i];
				ss[i]=a[i]-sum[i-1];
				ss[i]=max(ss[i-1],ss[i]);
			}
			sum[n+1]=sum[n];
			ss[n+1]=ss[n];
			x[n+1]=t+1;
			for(i=1;i<=q;i++)
			{
				if(i>=2)
					putchar(' ');
				t=r[i];
				s=b[i];
				l=0;
				right=n+1;
//				a[n+1]=1e18;
//				x[n+1]=1e9;
				while(l<=right)
				{
					mid=(l+right)>>1;
					if(s>=ss[mid]&&t>=x[mid]-y[i])
					{
						l=mid+1;
					}
					else
					{
						right=mid-1;
					}
				}
				printf("%lld",s+sum[l-1]);
			}
			putchar('\n');
			continue;
		}
		for(i=1;i<=q;i++)
		{
			if(i>=2)
				putchar(' ');
			t=r[i];
			flag=1;
			s=b[i];
			k=lower_bound(x+1,x+1+n,y[i])-x;
			if(k==n+1)
			{
				printf("%lld",s);
				continue;
			}
			for(j=1;j<=n;j++)
			{
				pre[j]=j-1;
				nxt[j]=j+1;
				vis[j]=-1;
			}
			if(t>=(x[k]-y[i]))
			{
				t-=x[k]-y[i];
				if(s>=a[k])
				{
					nxt[pre[k]]=nxt[k];
					pre[nxt[k]]=pre[k];
					s+=a[k];
				}
				else
				{
					flag=0;
				}
				xx=k;
			}
			else
			{
				printf("%lld",s);
				continue;
			}
			while(t>0)
			{
				if(vis[xx]>=s)
				{
					break;
				}
				vis[xx]=s;
				if(flag)
				{
					if(nxt[xx]<=n)
					{
						if(t>=x[nxt[xx]]-x[xx])
						{
							t-=x[nxt[xx]]-x[xx];
							if(s>=a[nxt[xx]])
							{
								xx=nxt[xx];
								nxt[pre[xx]]=nxt[xx];
								pre[nxt[xx]]=pre[xx];
								
								s+=a[xx];
							}
							else
							{
								xx=nxt[xx];
								flag=0;
							}
						}
						else
							break;
					}
					else
						break;
				}
				else if(flag==0)
				{
					if(pre[xx]>=1)
					{
						if(t>=x[xx]-x[pre[xx]])
						{
							t-=x[xx]-x[pre[xx]];
							if(s>=a[pre[xx]])
							{
								xx=pre[xx];
								nxt[pre[xx]]=nxt[xx];
								pre[nxt[xx]]=pre[xx];
								
								s+=a[xx];
							}
							else
							{
								xx=pre[xx];
								flag=1;
							}
						}
						else
							break;
					}
					else
						break;
				}
			}
			printf("%lld",s);
		}
		putchar('\n');
	}
	return 0;
}
