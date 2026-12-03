#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
const int N=500005;
int b[N],y[N],a[N],x[N];
ll r[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]; 
		}
		a[n+1]=2147483647;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];	
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
		}
		bool walk=true;
		for(int now=1;now<=q;now++)
		{
			int plus=1,i=1;
			walk=true;
			while(r[now]>=0&&i<=n&&i>0)
			{
				if(walk)
				{
					if(x[i]>=y[now])
					{
						r[now]=r[now]-x[i]+y[now];
						if(r[now]<0) break;
						y[now]=x[i];
						if(a[i]<=b[now])
						{
							b[now]+=a[i];
							a[i]=0;
						}
						else
						{
							walk=false;
							plus=-1;
						}
						if(a[i]>b[now]&&a[i-1]>b[now]) break;
					}
				}
				else
				{
					if(x[i]<=y[now])
					{
						r[now]=r[now]+x[i]-y[now];
						if(r[now]<0) break;
						y[now]=x[i];
						if(a[i]<=b[now])
						{
							b[now]+=a[i];
							a[i]=0;
						}
						else
						{
							walk=true;
							plus=1;
						}
						if(a[i]>b[now]&&a[i+1]>b[now]) break;
					}
				}
				i+=plus;
			}
		}
		for(int i=1;i<=q;i++)
		{
			cout<<b[i]<<" ";
		}
		cout<<endl;
	}
	return 0;	
} 
