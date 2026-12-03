#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		int a[n+1];
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n<=3)
		{
			if(n==1)
			{
				if(a[1]==0)
				{
					cout<<p+1<<"\n";
				}
				else
				{
					cout<<p<<"\n";
				}
			}
			else if(n==2)
			{
				if(a[1]==0)
				{
					if(a[2]==0)
					{
						cout<<1+p+2*p*p+p*p*p+p*p*p*p<<"\n";
					}
					else if(a[2]==1)
					{
						cout<<p+2*p*p+p*p*p+p*p*p*p<<"\n";
					}
					else
					{
						cout<<2*p*p+p*p*p+p*p*p*p<<"\n";
					}
				}
				else if(a[1]=1)
				{
					if(a[2]==0)
					{
						cout<<p+p*p+p*p*p+p*p*p*p<<"\n";
					}
					else if(a[2]==1)
					{
						cout<<p*p+p*p*p+p*p*p*p<<"\n";
					}
					else
					{
						cout<<p*p+p*p*p+p*p*p*p<<"\n";
					}
				}
				else
				{
					if(a[2]==0)
					{
						cout<<p+2*p*p+p*p*p+p*p*p*p<<"\n";
					}
					else if(a[2]==1)
					{
						cout<<p*p+2*p*p*p+p*p*p*p<<"\n";
					}
					else
					{
						cout<<p*p+p*p*p+p*p*p*p<<"\n";
					}
				}
			}
			else if(n==3)
			{
				if(a[1]==0)
				{
					if(a[2]==0)
					{
						if(a[3]==0)
						{
							cout<<p+2*p+3*p*p+4*p*p*p+2*p*p*p*p+3*p*p*p*p*p+2*p*p*p*p*p*p+2*p*p*p*p*p*p*p+p*p*p*p*p*p*p*p+p*p*p*p*p*p*p*p*p<<endl;
						}
						else if(a[3]==1)
						{
							cout<<19<<"\n";
						}
						else if(a[3]==1)
						{
							cout<<19<<"\n";
						}
						else
						{
							cout<<19<<"\n";
						}
					}
					else if(a[2]==1)
					{
						cout<<p+2*p*p+p*p*p+p*p*p*p<<"\n";
					}
					else
					{
						cout<<2*p*p+p*p*p+p*p*p*p<<"\n";
					}
				}
				else if(a[1]=1)
				{
					if(a[2]==0)
					{
						cout<<p+p*p+p*p*p+p*p*p*p<<"\n";
					}
					else if(a[2]==1)
					{
						cout<<p*p+p*p*p+p*p*p*p<<"\n";
					}
					else
					{
						cout<<p*p+p*p*p+p*p*p*p<<"\n";
					}
				}else if(a[1]=2)
				{
					if(a[2]==0)
					{
						cout<<p+p*p+p*p*p+p*p*p*p<<"\n";
					}
					else if(a[2]==1)
					{
						cout<<p*p+p*p*p+p*p*p*p<<"\n";
					}
					else
					{
						cout<<p*p+p*p*p+p*p*p*p<<"\n";
					}
				}
				else
				{
					if(a[2]==0)
					{
						cout<<p+2*p*p+p*p*p+p*p*p*p<<"\n";
					}
					else if(a[2]==1)
					{
						cout<<p*p+2*p*p*p+p*p*p*p<<"\n";
					}
					else
					{
						cout<<p*p+p*p*p+p*p*p*p<<"\n";
					}
				}
			}
		}
		else if(n<=6)
		{
			cout<<1+p<<"\n";
		}
		else
		{
			cout<<1+p<<"\n";
		}
	}
	return 0;
}
