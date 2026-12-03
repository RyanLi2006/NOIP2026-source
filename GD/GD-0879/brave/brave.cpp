#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
long long a[N],b[N],x[N],y[N],r1[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(x,0,sizeof x);
		memset(a,0,sizeof x);
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			x[i]+=1e9;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r1[i];
			y[i]+=1e9;
			int k=1;int r=upper_bound(x+1,x+n+1,y[i])-x,l=lower_bound(x+1,x+n+1,y[i])-x-1;
			while(r1[i]>0)
			{
				if(k)
				{
					if(r==n+1)
					{
						break;
					}
					if(x[r]-y[i]<=r1[i])
					{
						r1[i]-=(x[r]-y[i]);
						y[i]=x[r];
						if(b[i]>=a[r])
						{
							b[i]+=a[r];
							r++;
						}
						else
						{
							k=0;
						}
					}
					else
					{
						r1[i]=0;
					}
				}
				else
				{
					if(l<=0)
					{
						break;
					}
					if(y[i]-x[l]<=r1[i])
					{
						r1[i]-=abs(x[l]-y[i]);
						y[i]=x[l];
						if(b[i]>=a[l])
						{
							b[i]+=a[l];
							l--;
						}
						else
						{
							k=1;
						}
					}
					else
					{
						r1[i]=0;
					}
				}
				if(b[i]<a[r]&&b[i]<a[l])
				{
					r1[i]=0;
					break;
				}
			}
			cout<<b[i]<<" ";
		}
		cout<<'\n';
	}
	
	return 0;
 } 
