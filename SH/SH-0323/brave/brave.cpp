#include<bits/stdc++.h>
using namespace std;
long long a[600010]={};
int x[600010]={};
bool si[600010]={};
int xpre[600010]={};
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		int n,q;
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		for(int j=1;j<=n;j++)
		{
			cin>>x[j];
		}
		for(int j=1;j<=q;j++)
		{
			long long b;int zuo;long long r;
			cin>>b>>zuo>>r;
			if(zuo>x[n])
			{
				cout<<b<<" ";
			}
			else
			{
				int w;
				if(zuo<=x[1])
				{
					w=0;
				}
				else
				{
					w=lower_bound(x,x+n,zuo)-x;	
					w--;
				}
				//cout<<w<<" ";
				int xiang=1;
				while(1)
				{
					if(r<=0)
					{
						cout<<b<<" ";
						break;
					}
					if((w+1*xiang)>n||(w+1*xiang)<1)
					{
						cout<<b<<" ";
						break;
					}
					else
					{
						if((xiang*(x[w+1*xiang]-zuo))<=r)
						{
							//cout<<"arrive1";
							w+=1*xiang;
							r-=x[w]-zuo;
							zuo=x[w];
							//cout<<"zuonow"<<zuo<<'\n';
							if(a[w]<=b)
							{
								if(!si[w])
								{
									b+=a[w]; 
									si[w]=1;
								}
							}
							else
							{
								xiang=xiang*(-1);
								if(xpre[w]==b)
								{
									cout<<b<<" ";
									break;
								}
								xpre[w]=b;
							}
						}
						else
						{
							cout<<b<<" ";
							break;
						}
					}
				}
			}
			for(int i=0;i<=n;i++)
			{
				xpre[i]=0;si[i]=0;
			}
		}
		cout<<'\n';
	}
	return 0;
} 
