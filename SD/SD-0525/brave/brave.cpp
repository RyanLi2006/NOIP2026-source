#include<bits/stdc++.h>
using namespace std;
#define int long long
struct data{
	int nex,pre,p,x;
	bool f;
}f[500005];
int c,T;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
		scanf("%lld",&f[i].p);
		for(int i=1;i<=n;i++)
		scanf("%lld",&f[i].x);
		for(int i=1;i<=n;i++)
		{
			f[i].pre=i-1;
			f[i].nex=i+1;
			f[i].f=1;
		}
		while(q--)
		{
			int b,y,r,ll,rr;
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int i=1;i<=n;i++)
			if(f[i].x<y && f[i+1].x>y)
			{
				ll=i;
				rr=i+1;
			    break;
			}
			if(y<f[1].x)rr=1,ll=-1;
			if(y>f[n].x){printf("%lld ",b);continue;}
			bool d=1;
			while(r>0)
			{
				if(d==1)
				{
					if(rr>n)break;
					r-=f[rr].x-y;y=f[rr].x;
					if(r<0)break;
					if(f[rr].p<=b)
						b+=f[rr].p;
					if(f[rr].p>b)
					{
						d=0;continue;
					}	
					rr++;
				}
				else
				{
					if(ll<0)break;
					r-=y-f[ll].x;y=f[ll].x;
					if(r<0)break;
					if(f[ll].p<=b)
						b+=f[ll].p;
					if(f[ll].p>b)
					{
						d=1;continue;
					}
					ll--;
				}
			}
			printf("%lld ",b);	
			}
			printf("\n");
		}
	return 0;
}
