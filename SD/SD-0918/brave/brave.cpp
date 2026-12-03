#include<iostream>
#include<cmath>
using namespace std;
int a[500005],x[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%d",&x[i]);
		while(q--)
		{
			int l,r=n+1;
			long long b,y,d;
			scanf("%lld%lld%lld",&b,&y,&d);
			for(int i=1;i<=n;i++)
			{
				if(x[i]>=y)
				{
					r=i;
					break;
				}
			}
			l=r-1;
			if(l==0)
				l++;
			if(r==n+1)
			{
				printf("%lld ",b);
				continue;
			}
			int z=0;
			bool o=1;
			while(1)
			{
				if(o==1)
				{
					d-=abs(x[r]-y);
					y=x[r];
					if(d>=0)
					{
						if(a[r]<=b)
						{
							b+=a[r];
							r++;
							z=0;
						}
						else
						{
							o=0;
							z++;
						}
					}
				}
				else
				{
					d-=abs(x[l]-y);
					y=x[l];
					if(d>=0)
					{
						if(a[l]<=b)
						{
							b+=a[l];
							l--;
							z=0;
						}
						else
						{
							o=1;
							z++;
						}
					}
				}
				if(z==2||l<1||r>n||d<0)
				{	
					printf("%lld ",b);
					break;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
