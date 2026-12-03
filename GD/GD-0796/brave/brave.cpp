#include<bits/stdc++.h>
using namespace std;

long long a[500005];
long long x[500005];

int main()
{

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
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
		x[0]=-100000000000000000;
		x[n+1]=100000000000000000;
		for(int j=1;j<=q;j++)
		{
			long long b,y,r,u=0,v=n+1,mid=(u+v)/2;
			cin>>b>>y>>r;
			while(u+1<v)
			{
				if(y<x[mid]) v=mid;
				if(y>x[mid]) u=mid;
				mid=(u+v)/2;
			//	cout<<"u="<<u<<"mid="<<mid<<"v="<<v<<endl;
			}
			int f=1;
		//	cout<<endl<<endl;
			while(r>=0)
			{	
			//	cout<<"b="<<b<<"y="<<y<<"r="<<r<<endl;
				if(f==1)
				{
					r-=(x[v]-y);y=x[v];	
					if(r>=0){
					
					if(b>=a[v])
					{
						b+=a[v];v++;
						
					}
					else f=2;
					}
				}
				else if(f==2)
				{	r-=(y-x[u]);y=x[u];
				
				if(r>=0){
				
					if(b>=a[u])
					{
						b+=a[u];u--;
						
					}
					else f=1;
				}
				}
				if(b<a[v]&&b<a[u]) break;
			}
			cout<<b<<" ";
			
		}
		cout<<endl;
		
	}
	
	
	return 0;
} 
