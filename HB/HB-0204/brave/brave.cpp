#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
int c,t,a[N],x[N];
int b,y,tt;
signed main()
{
	freopen("brave3.in","r",stdin);
	freopen("brave3.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c==18 ||c==19)
	{
		while(t--)
		{
			int n,q;
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
				x[i]=0;
			}
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&x[i]);
			}
			while(q--)
			{
				scanf("%lld%lld%lld",&b,&y,&tt);
				int book[N]={0};
				//b attack 
				//y state 
				if(y>x[n])
				{
					for(int i=1;i<=q;i++)
						printf("%lld ",b);
					continue;
				}
				else
				{
					int root=0;
					for(int i=0;i<n;i++)
					{
						if(x[i]<y && y<x[i+1])
						{
							root=i;
							break;
						}
					}
					if(a[root]>b && b<a[root+1])
					{
						printf("%lld ",b);
						continue;
					}
					int id=root,sum=0,flag=1;
					while(true)
					{
						if((id==0 && flag==-1) || (id==n&&flag==1))
						{
							printf("%lld ",b);
							break;
						}
						sum+=abs(x[id+flag]-y);
						if(sum>tt)
						{
							printf("%lld ",b);
							break;
						}
						id=id+flag;
						y=x[id];
						if(a[id]<=b)
						{
							if(!book[id])
							{
								b+=a[id];
								book[id]=1;
							}
						}
						else
							flag=-flag;
					}
					
			}
			
			
			printf("\n");
			}
		}
	}
	else
	{
		while(t--)
		{
			int n,q;
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
				x[i]=0;
			}
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&x[i]);
			}
			
			if(c>=15 && c<=17)
			{
				while(q--)
				{
					scanf("%lld%lld%lld",&b,&y,&tt);
					int sum=0;
					for(int i=1;i<=n;i++)
					{
						sum+=(x[i]-y);
						y=x[i];
						if(a[i]>b || tt<sum)
						{
							printf("%lld ",b);
							break;
						}
						else
						{
							b+=a[i];
						}
					}
					if(sum<=tt) 
					{
						printf("%lld ",b);
					}
					printf("\n");
				}
			}
			else
			{
				while(q--)
				{
					scanf("%lld%lld%lld",&b,&y,&tt);
					int book[N]={0};
					//b attack 
					//y state 
					if(y>x[n])
					{
						printf("%lld ",b);
						continue;
					}
					else
					{
						int root=0;
						for(int i=0;i<n;i++)
						{
							if(x[i]<y && y<x[i+1])
							{
								root=i;
								break;
							}
						}
						if(a[root]>b && b<a[root+1])
						{
							printf("%lld ",b);
							continue;
						}
						int id=root,sum=0,flag=1;
						while(true)
						{
							if((id==0 && flag==-1) || (id==n&&flag==1))
							{
								printf("%lld ",b);
								break;
							}
							sum+=abs(x[id+flag]-y);
							if(sum>tt)
							{
								printf("%lld ",b);
								break;
							}
							id=id+flag;
							y=x[id];
							if(a[id]<=b)
							{
								if(!book[id])
								{
									b+=a[id];
									book[id]=1;
								}
							}
							else
								flag=-flag;
						}
						
					}
				}
				printf("\n");
			}
		}
	}
	return 0;
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
*/
