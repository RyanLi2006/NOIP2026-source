#include<bits/stdc++.h>
using namespace std;
long long a[1000001],b[1000001],n,p,g,z,s,q;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t,f;
	cin>>t>>f;
	for(int f1=1;f1<=f;f1++) 
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>b[i];
		}
		b[0]=-2147483646;
		a[0]=2147483646;
		for(int i=1;i<=p;i++)
		{
			a[n+1]=2147483646;
			b[n+1]=2147483646;
			q=1;
			cin>>g;
			cin>>z;
			cin>>s;
			long long m=n/2;
			while(!(b[m]<z&&b[m+1]>z))
			{
				if(z<b[1])
				{
					m=0;
					break;
				}
				if(z>b[n])
				{
					m=n;
					break;
				}
				if(b[m]>z)
				{
					m=ceil(m/2.0);
				}
				else
				{
					m=ceil(m*3.0/2.0);
				}
			}
			while(s>0)
			{
				if(q)
				{
					if(s>=b[m+1]-z)
					s-=b[m+1]-z;
					else
					break;
					z=b[m+1];
					if(a[m+1]<=g)
					{
					g+=a[m+1];
					n--;
					for(int l=m+1;l<=n;l++)
					{
						a[l]=a[l+1];
						b[l]=b[l+1];
					}
					}
					else
					{
						q--;
					}
				}
				else
				{
					if(s>=z-b[m-1])
					s+=b[m]-z;
					else
					break;
					z=b[m];
					if(a[m]<=g)
					{
					g+=a[m];
					n--;
					for(int l=m;l<=n;l++)
					{
						a[l]=a[l+1];
						b[l]=b[l+1];
					}
					}
					else
					{
						q++;
					}
				}
			}
			cout<<g<<" ";
		}
		cout<<endl;
	}
	return 0;
}
