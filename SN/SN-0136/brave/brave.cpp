//田瑞泽 SN-0136 西安市雁塔区第二中学 
#include<bits/stdc++.h>
using namespace std;

struct cmpp
{
	long long x;
	long long a;
};

long long c,t;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++)
	{
		long long n=0,q=0;
		cin>>n>>q;
		
		cmpp m[n+7];
		for(long long i=1;i<=n;i++)
		{
			cin>>m[i].a;
		}
		for(long long i=1;i<=n;i++)
		{
			cin>>m[i].x;
		}
		
		for(long long p=1;p<=q;p++)
		{
			long long b=0,y=0,r=0;
			cin>>b>>y>>r;
			long long t=0;
			long long u=0;
			for(long long i=1;i<=n;i++)
			{
				if(m[i].x>y)
				{
					
					t+=m[i].x-y;
					y=m[i].x;
					u=i;
					break;
				}
			}
			if(t>r)
			{
				cout<<b<<" ";
				continue;
			}
			if(m[u].a>b&&m[u-1].a>b)
			{
				cout<<b<<" ";
				continue;
			}
			long long h=1;
			for(long long i=u;i<=n&&i>=1;)
			{
			
				if(m[i].a>b)
				{
					
					if(h==1)
					{
						h=-1;
					}
					else
					{
						h=1;
					}
				}
				else
				{
					b=b+m[i].a;
				}
				
				
				if(h==1)
				{
					if(t+m[i+1].x-y>r)
					{
						y=m[i+1].x;
						break;
					}
					else
					{
						t+=m[i+1].x-y;
						y=m[i+1].x;
						i++;
						if(i>n)
						{
							break;
						}
					}
				}
				else
				{
					if(t+y-m[i+1].x>r)
					{
						break;
					}
					else
					{
						t+=y-m[i].x;
						y=m[i-1].x;
						i--;
						if(i<1)
						{
							break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
