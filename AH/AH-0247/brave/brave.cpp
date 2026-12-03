#include<bits/stdc++.h>
using namespace std;

const int maxn=6e5+5;
int c,t,n,q,a[maxn],b[maxn],y[maxn],x[maxn];
bool p[maxn];
long long r[maxn];


int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			p[x[i]]=1;
		}	
		for(int i=1;i<=q;i++)
		{
			for(int j=1;j<=n;j++)
				p[x[j]]=1;
			bool f=1;
			cin>>b[i]>>y[i]>>r[i];
			if(y[i]<x[1])
			{
				for(int v=1;v<=n;v++)
				{
					if(x[v]-y[i]>=r[i] && b[i]>=a[x[v]])
						b[i]+=a[x[v]];
					else
					{
						cout<<b[i]<<" ";
						break;
					}
				}
			}
			else
			{
				for(int z=1;z<=r[i];z++)
				{
					if(f==1)
						y[i]++;
					else
						y[i]--;
					if(p[y[i]]==1)
					{
						if(b[i]>=a[y[i]])
						{
							p[y[i]]=0;
							b[i]+=a[y[i]];
						}
							else
							{
								if(f==0)
									f=1;
								else
									f=0;
							}	
						}
					}
					cout<<b[i]<<" ";
				}
			}
		cout<<"\n";
	}
	return 0;
}
