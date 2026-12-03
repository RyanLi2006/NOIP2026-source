#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int a[N];
long long x[N];
int n,q;
long long sum[N];
void ci()
{
	scanf("%d%d",&n,&q);
	if(n%2!=0)
	{
		scanf("%d",&a[1]);
		for(int i=2;i<=n;i+=2)
		{
			scanf("%d%d",&a[i],&a[i+1]);
		}
		scanf("%lld",&x[1]);
		for(int i=2;i<=n;i+=2)
		{
			scanf("%lld%lld",&x[i],&x[i+1]);
		}
	}
	else 
	{
		for(int i=1;i<=n;i+=2)scanf("%d%d",&a[i],&a[i+1]);
		for(int i=1;i<=n;i+=2)scanf("%lld%lld",&x[i],&x[i+1]);
	}
	return;
}
int x_id(long long id)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(x[mid]<id) l=mid+1;
		else r=mid;
	}
	return (l+r)/2;
}
int main()
{

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		ci();
		long long b,y,r;
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&r);//gong wei time
			if(y>x[n])
			{
				printf("%lld",b);
				if(i!=q)putchar(' ');
			}
			else
			{
				int r_id=x_id(y);
				int l_id=x_id(y)-1;
				int bu=1,bai=0;
				int next_id;
				
				while(r>0)
				{
					
					if(bu==1) next_id=r_id;
					if(bu==-1) next_id=l_id;
					if(abs(x[next_id]-y)>r)break;
					r-=abs(x[next_id]-y);
					y=x[next_id];
					
					if(b>=a[next_id])
					{
						b+=a[next_id];
//						cout<<i<<" "<<l_id<<" "<<r_id<<endl;
						if(bu==1)
						{
							r_id++;
							if(r_id==n+1) break;
						}
						if(bu==-1)
						{
							l_id--;
							if(l_id==n+1)break;
						}
						bai=0;
					}
					else 
					{
						bu=-bu;
						bai++;
					}
					if(bai==2)
					{
						break;
					}
				}
				printf("%lld",b);
				if(i!=q)putchar(' ');
				
			}
		}
		putchar('\n');
	}
	return 0;
}
