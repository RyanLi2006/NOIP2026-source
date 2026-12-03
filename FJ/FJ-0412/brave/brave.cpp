#include <bits/stdc++.h>
using namespace std;
const int N=5e5;
int c,a[N],x[N],y,n,q,T;
long long r,b;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
		for (int i=1;i<=q;i++)
		{
			long long t=0;
			bool dirc=true,flag=true;
			cin>>b>>y>>r;
			int idx=0,j1=n,j2=0;
			for (int j=1;j<=n;j++) 
			{
				if (x[j]>=y) 
				{
					idx++;
					j1=j;
					break;
				}	
			}
			j2=j1-1;
			if ((a[j1]>b && a[j2]>b) || idx==0)
			{
				cout<<b<<" ";
				continue;
			}
			//cout<<j2<<" "<<j1<<endl;
			while(true)
			{
				if (t>r) break;
				if (j2>n&&j1>n) break;
				if (j2<0&&j1<0) break;
				if (dirc)
				{
					if (b>=a[j1])
					{						
						if (x[j1]-y<=r-t)
						{
							b+=a[j1];
							//cout<<b<<" "<<t<<" ";							
							t+=x[j1]-y;
							y=x[j1];
							j1++;
							j2++;
						}
						else 
						{
							t+=x[j1]-y;
							j1++;
							j2++;
							continue;
						}
					}
					else
					{
						if (x[j1]-y<=r-t)
						{
							dirc=false;
							t+=abs(x[j1]-y);
							y=x[j1];
						}
						else
						{
							t+=abs(x[j1]-y);
							j1++;
							j2++;
							continue;
						}						
					}
				}
				else
				{
					if (b>=a[j2])
					{
						if (y-x[j2]<=r-t)
						{
							b+=a[j2];
							//cout<<b<<" "<<t<<" ";
							t+=abs(y-x[j2]);
							y=x[j2];							
							j2--;
							j1--;
						}
						else 
						{
							j2--;
							j1--;
							t+=y-x[j2];
							continue;
						}
					}
					else
					{
						if (y-x[j2]<=r-t)
						{
							dirc=true;
							t+=abs(y-x[j2]);
							y=x[j2];
						}
						else
						{
							t+=y-x[j2];
							continue;
						}						
					}
				}
				//cout<<endl;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}	
	return 0;
}
