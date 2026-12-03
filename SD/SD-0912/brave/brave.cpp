#include<iostream>
using namespace std;
struct aa
{
	long long y,b,r;
}a[600005];
long long d[600005],x[600005];
int main()
{
	//system("fc /w brave.out brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;   
	for(int i=1;i<=t;i++)
	{
		int n,q;
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>d[j];
		}
		for(int j=1;j<=n;j++)
		{
			cin>>x[j];
		}
		for(int j=1;j<=q;j++)
		{
			cin>>a[j].b>>a[j].y>>a[j].r;
			if(a[j].y>x[n])
			{
				cout<<a[j].b<<" ";
			}
			else
			{
				int l=1,rr=n,k=-1;
				while(l<rr)
				{
					int mid=(l+rr)/2;
					if(x[mid]>a[j].y)
					{
						rr=mid;
					}
					else
					{
						l=mid+1;
					}
				}
				bool flag=0;
				while(flag==0&&x[rr]-a[j].y<=a[j].r&&a[j].b>=d[rr]||k==-1&&a[j].y-x[l-1]<=a[j].r&&a[j].b>=d[l-1])
				{
					for(k=rr;k<=n;k++)
					{
						if(x[k]-a[j].y<=a[j].r&&a[j].b>=d[k])
						{
							a[j].b=a[j].b+d[k];
						}
						else
						{
							break;
						}
					}
					if(x[k]-x[l-1]+x[k]-a[j].y<=a[j].r&&k<=n)
					{
						rr=k;
						a[j].r=a[j].r-x[k]-x[k]+a[j].y+a[j].y;
						for(k=l-1;k>=1;k--)
						{
							if(a[j].y-x[k]<=a[j].r&&a[j].b>=d[k])
							{
								a[j].b=a[j].b+d[k];
							}
							else
							{
								break;
							}
						}
						if(a[j].y-x[k]+x[rr]-x[k]<=a[j].r&&k>=1)
						{
							l=k+1;
							a[j].r=a[j].r-a[j].y+x[k]+x[k]-a[j].y;
						}
						else
						{
							cout<<a[j].b<<" ";
							flag=1;
						}
					}
					else
					{
						cout<<a[j].b<<" ";
						flag=1;
					}
				}
				if(flag==0)
				{
					cout<<a[j].b<<" ";
					flag=1;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000*/
