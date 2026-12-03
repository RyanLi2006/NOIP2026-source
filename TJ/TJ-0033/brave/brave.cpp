#include<bits/stdc++.h>
using namespace std;
int n,m,p,u,v,w,y,c[500005];
long long x,z,a[500005],b[500005],d[500005],e[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&u,&v);
	for(int i=1;i<=v;i++)
	{
		scanf("%d%d",&n,&m);
		for(int j=1;j<=n;j++)
		{
			scanf("%lld",&a[j]);
			d[j]=d[j-1]+a[j];
			e[j]=max(e[j-1],a[j]-d[j-1]);
		}
		for(int j=1;j<=n;j++)
			scanf("%lld",&b[j]);
		if(u==15||u==16||u==17)
		{
			for(int j=1;j<=m;j++)
			{
				cin>>x>>y>>z;
				w=upper_bound(b+1,b+1+n,y+z)-b;
				y=upper_bound(e+1,e+1+n,x)-e;
				x+=d[min(w,y)-1];
				printf("%lld ",x);
			}
			printf("\n");
			continue;
		}
		for(int j=1;j<=m;j++)
		{
			scanf("%lld%d%lld",&x,&y,&z);
			w=upper_bound(b+1,b+1+n,y)-b;
			z-=b[w]-y;
			if(z<0)
			{
				printf("%lld ",x);
				continue;
			}
			y=w-1;
			p=1;
			while(1)
			{
				if(p)
				{
					while(z>=0&&w<=n&&x>=a[w])
					{
						c[w]=0;
						x+=a[w];
						z-=b[w+1]-b[w];
						w++;
					}
					if(z<0||w>n||c[w])
					{
						c[w]=0;
						c[y]=0;
						break;
					}
					p=0;
					z-=b[w]-b[y];
					if(z<0)break;
					c[w]=1;
					continue;
				}
				while(z>=0&&y&&x>=a[y])
				{
					c[y]=0;
					x+=a[y];
					z-=b[y]-b[y-1];
					y--;
				}
				if(z<0||!y||c[y])
				{
					c[w]=0;
					c[y]=0;
					break;
				}
				p=1;
				z-=b[w]-b[y];
				if(z<0)break;
				c[y]=1;
			}
			printf("%lld ",x);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
