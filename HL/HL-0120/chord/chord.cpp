#include <bits/stdc++.h>
using namespace std;
long long a[101],b[101],a1[101],b1[101];
int x[101];
int main()
{
	freopen ("chord.in", "r" , stdin);
	freopen ("chord.out", "w" , stdout);
	int c,n;
	long long k,m,an=99999999;
	cin>>c>>n;
	for (int i=0;i<n;i++)
	{
		
		cin >> a[i] >> b[i];
		if(a[i]==b[i]) 
		{
			x[i] =a[i];
			cout << x[i]<<endl;
			continue;
		}
		else if(a[i]>b[i])
		{
			for (int j=0;j < a[i]-b[i] ;++j)
			{
				a1[i]=a[i]+j;
				b1[i]=b[i]+j;
				k=b1[i];
				
				for (int h=1;h<=k;++h)
				{
					if(a1[i]%h==0 &&b1[i]%h==0)
					{
						m=h;
					}
				}
				if(m==1)
				{
					if(an>a1[i]*b1[i])
					{
						an=a1[i]*b1[i];
					}
				}
				else
				{
					if(an>a1[i]*b1[i]/m)
					{
						an=a1[i]*b1[i]/m;
					}
				}
				
			}
		}
		else if(a[i]<b[i])
		{
			for (int j=0;j < b[i]-a[i] ;++j)
			{
				a1[i]=a[i]+j;
				b1[i]=b[i]+j;
				k=a1[i];
				
				for (int h=1;h<=k;++h)
				{
					if(a1[i]%h==0 &&b1[i]%h==0)
					{
						m=h;
					}
				}
			
				if(m==1)
				{
					if(an>a1[i]*b1[i])
					{
						an=a1[i]*b1[i];
					}
				}
				else
				{
					 	if(an>a1[i]*b1[i]/m)
					{
						an=a1[i]*b1[i]/m;
					}
				}
			
			}
		
		}
		x[i]=an;
	 cout<<x[i]<<endl;
	 an=999999999999999;
	}
	
	
	
	return 0;
}
