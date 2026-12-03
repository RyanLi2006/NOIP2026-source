#include <bits/stdc++.h>
using namespace std;
long long c,T;
long long n,q;
struct GUANG{
	long long g,x;
}gu[500005];
long long w[2];
long long fsum[200005];
long long fz[200005];
long long ft[200005];
long long find(long long x)
{
	long long l=1,r=n,mid=0;
	while(l<r)
	{
		mid=r-((r-l)>>1);
		if(gu[mid].x>x) r=mid-1;
		else l=mid;
	}
	if(gu[l].x<x)
		return l;
	return 0;
}
long long find1(long long x)
{
	long long l=1,r=n,mid=0;
	while(l<r)
	{
		mid=r-((r-l)>>1);
		if(fz[mid]>x) r=mid-1;
		else l=mid;
	}
	if(fz[l]>x&&l==1)
		return x;
	return x+fsum[l];
}
long long find2(long long x,long long y)
{
	long long l=1,r=n,mid=0;
	while(l<r)
	{
		mid=r-((r-l)>>1);
		if(ft[mid]>x) r=mid-1;
		else l=mid;
	}
	if(ft[l]>x&&l==1)
		return y;
	return y+fsum[l];
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
			scanf("%lld",&gu[i].g);
		for(long long i=1;i<=n;i++)
			scanf("%lld",&gu[i].x);
		for(long long i=1;i<=n;i++)
		{
			fsum[i]=fsum[i-1]+gu[i].g;
			fz[i]=max(fz[i-1],gu[i].g-fsum[i-1]);
			ft[i]=gu[i].x-gu[1].x;
		}
		if(15<=c&&c<=17)
		{
			for(long long i=1,g,x,t;i<=q;i++)
			{
				scanf(" %lld %lld %lld",&g,&x,&t);
				if(t>=gu[1].x-x) t-=gu[1].x-x;
				else {
					printf("%lld ",g);
					continue;
				}
				printf("%lld ",min(find1(g),find2(t,g)));
			}
			printf("\n");
			continue;
		}
		gu[0].x=-2e9;
		for(long long i=1,g,g1,g2,x,t,xiang;i<=q;i++)
		{
			scanf(" %lld %lld %lld",&g,&x,&t);
			w[0]=find(x);
			w[1]=w[0]+1;
			xiang=1;
			g1=g2=-2e9;
			while(t>0)
			{
				g2=g1;
				g1=g;
				if(w[xiang]>n||w[xiang]<1||abs(gu[w[xiang]].x-x)>t) break;
				
				t-=abs(gu[w[xiang]].x-x);
				x=gu[w[xiang]].x;
				//cout<<g<<" "<<x<<" "<<t<<" "<<xiang<<" "<<w[xiang]<<" "<<gu[w[xiang]].x<<"\n";
				if(g>=gu[w[xiang]].g)
					g+=gu[w[xiang]].g,w[xiang]+=(xiang<<1)-1;
				else 
					xiang=(xiang+1)%2;
				if(g2==g) break;
			}
			printf("%lld ",g);
		}
		printf("\n");
	}
	return 0;
 } 
