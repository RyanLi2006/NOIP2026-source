#include<bits/stdc++.h>
#define sc(x) scanf("%lld",&x)
#define int long long
using namespace std;

long long C,t,n,q,a[500005],w[500005],f1[500005][21],f2[500005][21],d[500005],b1,m[500005],idx,l,r,lb,c;

struct hhh
{
	int id,b,p,r;
}e[500005];

bool cmp1(hhh x,hhh y)
{
	return x.p<y.p;
}

bool cmp2(hhh x,hhh y)
{
	return x.id<y.id;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	sc(C);sc(t);
	m[0]=0;m[1]=0;
	for(int i=1;i<=500000;i++)
	m[i]=m[i/2]+1;
	while(t--)
	{
		sc(n);sc(q);
		d[0]=0;
		for(int i=1;i<=n;i++)sc(a[i]),f1[i][0]=a[i],f2[i][0]=a[i],d[i]=d[i-1]+a[i];
		for(int i=1;i<=n;i++)sc(w[i]);
		for(int j=1;(1<<j)<=n;j++)
		{
			for(int i=1;i<=n;i++)
			{
				if(i+(1<<(j))-1<=n)
				{
					f1[i][j]=max(f1[i][j-1],f1[i+(1<<(j-1))][j-1]-(d[i+(1<<(j-1))-1]-d[i-1]));
				}
				if(i-(1<<(j))+1>=1)
				{
					f2[i][j]=max(f2[i][j-1],f2[i-(1<<(j-1))][j-1]-(d[i]-d[i-(1<<(j-1))]));
				}
			}
		}
		for(int i=1;i<=q;i++)
		{
			sc(e[i].b);sc(e[i].p);sc(e[i].r);
			e[i].id=i;
		}
		sort(e+1,e+1+q,cmp1);
		idx=1;
		for(int i=1;i<=q;i++)
		{
			while(w[idx]<e[i].p&&idx<=n)
			{
				idx++;
			}
			//c=idx-1;
			r=idx-1;
			l=idx;
			c=e[i].b;
			for(int k=1;k<=30;k++)
			{
				lb=e[i].b;
				for(int j=m[n-r+1];j>=0;j--)
				{
					if(r+1+(1<<j)-1<=n)
					{
						if(e[i].b>=f1[r+1][j]&&e[i].r>=w[r+1+(1<<j)-1]-e[i].p)
						{
							r=r+1+(1<<j)-1;
							e[i].r-=w[r]-e[i].p;
							e[i].b=c+d[r]-d[l-1];
							e[i].p=w[r];
							//c=c+(1<<j);
						}
					}
				}
				if(r>=n)
				{
					break;
				}
				e[i].r-=(w[r+1]-e[i].p)*2;
				for(int j=m[l+1];j>=0;j--)
				{
					if(l-1-(1<<j)+1>=1)
					{
						if(e[i].b>=f2[l-1][j]&&e[i].r>=e[i].p-w[l-1-(1<<j)+1])
						{
							l=l-1-(1<<j)+1;
							e[i].r-=e[i].p-w[l];
							e[i].b=c+d[r]-d[l-1];
							e[i].p=w[l];
							//c=c+(1<<j);
						}
					}
				}
				e[i].r-=(e[i].p-w[l-1])*2;
				if(l<=1)break;
				if(e[i].b==lb||e[i].r<=0)break;
			}
			
		}
		sort(e+1,e+1+q,cmp2);
		for(int i=1;i<q;i++)
		printf("%lld ",e[i].b);
		printf("%lld",e[q].b);
		if(t!=0)
		printf("\n");
		
		
		/*for(int j=0;(1<<j)<=n;j++)
		{
			for(int i=1;i<=n;i++)
			{
				f1[i][j]=0;
				f2[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++)d[i]=0;
		for(int i=1;i<=q;i++)
		{
			e[i].id=0,e[i].b=0,e[i].r=0;
			e[i].p=0;
		}*/
		
	}
	return 0;
}
//过样例未深度检查 11:12 二检 12：45
