#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL N=5e5+10;
LL c,t,n,q,a[N],x[N],b,y,r,wz,ll,rr,mid,pos,yb;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(LL i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(LL i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(LL i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			wz=y;
			yb=0;
			pos=0;
			bool fx=true;
			ll=1,rr=n,mid=(ll+rr)/2;
			if(wz<x[1])pos=0;
			else if(wz>x[n])
			{
				printf("%lld ",b);
				continue;
			}
			while(ll<=rr)
			{
				if(x[mid]<wz)
				{
					ll=mid+1;
					pos=mid;
				}
				else rr=mid-1;
			}
			while(r>0)
			{
				cout<<r<<endl;
				if(fx)
				{
					if(wz<y)
					{
						r-=y-wz;
						wz=y;
						if(yb==b)break;
						else yb=b;
					}
					else
					{
						pos++;
						if(pos==n+1)break;
						r-=x[pos]-wz;
						wz=x[pos];
						if(b>=a[i])b+=a[i];
						else fx=!fx;
					}
				}
				else
				{
					if(wz>y)
					{
						r-=wz-y;
						wz=y;
					    if(yb==b)break;
					    else yb=b;
					}
					else
					{
						pos--;
						if(pos==0)
						{
							break;
						}
						r-=wz-x[pos];
						wz=x[pos];
						if(b>=a[i])b+=a[i];
						else fx=!fx;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
		break;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
