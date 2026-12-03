#include<bits/stdc++.h>
using namespace std;
long long n,m,a[1000005],b[1000005],x[1000005],l[1000005],f[1000005],b1[1000005],s,d,q,e,r,t,d1,y,rt,l1,r1,rt1,l2,r2,ans,l3,r3;
long long lower(long long x2,long long y,long long id)
{
	if(id==1)
	{
		ans=0;
		l1=1;
		r1=n;
		while(l1<=r1)
		{
			int mid=(l1+r1)/2;
		
			if(y+x2>=x[mid])
			{
				ans=mid;
				l1=mid+1;
			}
			else
			{
				r1=mid-1;
			}
		}
		
		return ans;
	}
	else
	{
	
		ans=n+1;
		l1=1;
		r1=n;
		while(l1<=r1)
		{
			int mid=(l1+r1)/2;
		
			if(y+x2<=x[mid])
			{
				ans=mid;
				r1=mid-1;
			}
			else
			{
				l1=mid+1;
			}
		}
		
		return ans;
	}
}
long long read()
{
	long long k3=0,f3=1;
	char c3=getchar();
	while(c3<'0'||c3>'9')
	{
		if(c3=='-')
		f3=-1;
		c3=getchar();
	}
	while(c3>='0'&&c3<='9')
	{
		k3=k3*10+c3-'0';
		c3=getchar();
	}
	return k3*f3;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c2,T;
	cin>>c2>>T;
	for(int i2=1;i2<=T;i2++)
	{
		n=read();
		q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		 }

		 
		 for(int i=1;i<=n;i++)
		 {
		 	x[i]=read();
		 }
		 long long qw=0;
		
		for(int i=1;i<=q;i++)
		{
			cin>>d>>y>>r;
			qw=y;
			l2=lower(0,y,1);
			r2=l2+1;
			if(r2==n+1)
			{
			cout<<d<<" ";
			continue;
			}
			else
			{
				r-=(x[r2]-y);
				if(r>=0)
				{
					if(a[r2]<=d)
					{
						d+=a[r2];
						l2=r2;
					}
					else
					{
						if(l2==0)
						{
							cout<<d<<" ";
							continue;
						}
						else
						{
						
							if(r<=0)
							{
								cout<<d<<" "; 
								continue;
							}
							l2++;
							
							for(int j=l2-1;j>=1;j--)
				{
					if(d>=a[j]&&r-(x[l2]-x[j])>=0)
					{r=r-(x[l2]-x[j]);
						l2--;
						d+=a[j];
					}
					else
					break;
				}
				if(l2==r2||l2==1)
				{
					cout<<d<<" ";
					continue;
				}
				else
				{
					r2--;
				}
						}
					}
				}
					else
				{
					cout<<d<<" ";
					continue;
				}
			
				l2=r2;
			}
			while(1)
			{
			
				l3=l2;
				r3=r2;
				for(int j=r2+1;j<=n;j++)
				{
					if(d>=a[j]&&r-(x[j]-x[r2])>=0)
					{r=r-(x[j]-x[r2]);
						r2++;
						
						d+=a[j];
					}
					else
					break;
				}
				if(r2==r3||r2==n)
				break;
				r-=(x[r2]-x[l2]);
				if(r<=0)
				break;
				for(int j=l2-1;j>=1;j--)
				{
					if(d>=a[j]&&r-(x[l2]-x[j])>=0)
					{r=r-(x[l2]-x[j]);
						l2--;
						d+=a[j];
					}
					else
					break;
				}
				if(l2==l3||l2==1)
				break;
				r-=(x[r2]-x[l2]);
				if(r<=0)
				break;
			}
			cout<<d<<" ";
		}
		cout<<"\n";
		for(int i=1;i<=n;i++)
		a[i]=x[i]=0;
	}
	return 0;
}
