#include<bits/stdc++.h>
using namespace std;
const int N=500050;
long long int a[N],x[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	int n,q;
	long long int b,y,r;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			int left,right,cbd=1;
			for(int i=1;i<=n;i++)
			{
				if(y>x[i] && y<x[i+1])
				{
					left=i;
					right=i+1;
					break;
				}
				else if(y<x[i])
				{
					left=0;
					right=1;
					break;
				}
			}
			while(r--)
			{
				if(b<a[right] && b<a[left])
				{
					break;
					continue;
				}
				if(cbd==1)
				{
					if(y+1!=x[right])
						y++;
					else
					{
						if(b>=a[right])
						{
							b+=a[right];
							right+=1;
							y++;
						}
						else
						{
							cbd=2;
							y--; 
						}
					}
				}
				else if(cbd==2)
				{
					if(y-1!=x[left])
						y--;
					else
					{
						if(b>=a[left])
						{
							b+=a[left];
							left-=1;
							y--;
						}
						else
						{
							cbd==1;
							y++;
						}
					}
				}
				if(left<1 || right>n)
				{
					break;
					continue;
				}
			}
			printf("%lld\n",b);
		} 
	}
	return 0;
} 