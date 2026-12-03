#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
long long c,t,n,q,a[N],x[N],b,y,ti,l,r,dec;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&ti);
			if(x[1]>y) l=0,r=1;
			if(y>x[n]) 
			{
				printf("%lld ",b);
				continue;
			}
			l=0,r=n+1;
			while(l+1<r)
			{
				long long mid=(l+r)/2;
				if(x[mid]<y) l=mid;
				else r=mid;
			}
			long long dec=1;
			bool failed=false;
			long long failed_place=0;
			while(true)
			{
				if(dec) 
				{
					long long dist=x[r]-y;
					if(ti-dist<0) break;
					ti-=dist;
					y=x[r];
					if(b>=a[r]) b+=a[r],r++;
					else 
					{
						dec=0;
						if(failed) 
						{
							if(a[failed_place]>b) break;
							else failed_place=r;
						}
						failed=true;
					}
					if(r>n) break;
				}
				else 
				{
					long long dist=y-x[l];
					if(ti-dist<0) break;
					ti-=dist;
					y=x[l];
					if(b>=a[l]) b+=a[l],l--;
					else 
					{
						dec=1;
						if(failed) 
						{
							if(a[failed_place]>b) break;
							else failed_place=l;
						}
						failed=true;
					}
					if(l<1) break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
