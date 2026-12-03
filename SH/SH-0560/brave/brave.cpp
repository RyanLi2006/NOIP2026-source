#include<bits/stdc++.h>
using namespace std;
long long a[500001],x[500001],n,q;
void man()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
	a[0]=1e18,a[n+1]=1e18;
	for(int i=1;i<=q;i++)
	{
		long long b,y,r1;
		scanf("%lld%lld%lld",&b,&y,&r1);
		int l=lower_bound(x+1,x+1+n,y)-x-1,r;
		r=l+1;
		int c=0;
		while((a[l]<=b||a[r]<=b)&&r1>=0)
		{
			if(c==0)
			{
				if(r==n+1) break;
				if(r1<x[r]-y) break;
				r1-=x[r]-y;
				y=x[r];
				if(a[r]<=b)
				{
					b+=a[r];


					r++;
				}
				else if(l!=0&&a[l]<=b&&r1>=y-x[l])
				{
					c=1;
					b+=a[l];
					r1-=y-x[l];
					y=x[l];
					l--;
				}
				else break;
			}
			else if(c==1)
			{
				if(l==0) break;
			    if(r1<y-x[l]) break;
				r1-=y-x[l];
				y=x[l];
				if(a[l]<=b)
				{

					b+=a[l];


					l--;
				}
				else if(r!=n+1&&a[r]<=b&&r1>=x[r]-y)
				{
					c=0;
					b+=a[r];
					r1-=x[r]-y;
					y=x[r];
					r++;
				}
				else break;
			}
			
		}
		cout<<b<<" ";
	}
	cout<<endl;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++) man();
	return 0; 
}
