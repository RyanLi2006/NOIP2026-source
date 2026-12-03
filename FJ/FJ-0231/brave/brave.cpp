#include<bits/stdc++.h>
using namespace std;
long long a[500001];
long long x[500001];
long long su[500001];
long long suu[500001];
struct nof{
	int pr;
	int ne;
}z[1000001];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
int n,i,c,t,q;
cin>>c>>t;
while(t--)
{
	cin>>n>>q;
	for(i=1;i<=n;i++)
	{
		cin>>a[i];
      } 
      x[0]=-2e18;
	  x[n+1]=2e18; 
      for(i=1;i<=n;i++)
	  {
	  	cin>>x[i];
	  }
	  while(q--)
	  {
	  	long long xa,xb,xc,fl=0,tt=0,fff=0;
	  	cin>>xa>>xb>>xc;
	for(i=1;i<=n;i++)
	  {
	  	z[i].pr=i-1;
	  	z[i].ne=i+1;
	  }
	  	if(xb>x[n])
		{
			cout<<xa<<" ";
			continue;
		}
	  	for(i=1;i<=n;i++)
	  	{
	  		if(x[i]>=xb)
	  		{
	  			xc=xc-x[i]+xb;
	  			xb=i;
	  			if(a[i]>xa)
	  			{
	  				if(xb==1)
	  				{
	  					cout<<xa<<" ";
	  					fff=1;
	  					break;
					}
	  				tt=1;
	  				xb=i-1;
	  				xc=xc-x[xb+1]-x[xb];
				}
	  			break;
			}
		}
		if(fff==1)
		continue;
	  	while(xc>=0)
	  	{
	  		int ff=0;
	  		if(tt==0)
	  		{
	  		for(i=xb;i<=n;i=z[i].ne)
	  		{
			  xb=i;
	  			if(xa>=a[i])
	  			{
	  				ff=1;
	  				xa+=a[i];
	  				xc=xc-x[z[i].ne]+x[i];
	  				if(i==n)
	  				{
	  					fl=1;
	  					break;
					}
	  				if(xc<0)
	  				{
	  					break;
					}
	  				z[z[i].pr].ne=z[i].ne;
	  				z[z[i].ne].pr=z[i].pr;
				}
				else
				{	
				break;
			    }
			}
		}
		tt=0;
			if(xc<0||fl==1)
			{
				break;
			}
			for(i=xb;i>=1;i=z[i].pr)
	  		{
			     xb=i;
	  			if(xa>=a[i])
	  			{ff=1;
	  				xa+=a[i];
	  				xc=xc-x[i]+x[z[i].pr];
	  				if(i==1)
	  				{
	  					fl=1;
	  					break;
					  }
	  				if(xc<0)
	  				{
	  					break;
					}
					z[z[i].ne].pr=z[i].pr;
	  				z[z[i].pr].ne=z[i].ne;
				}
				else
				{	
				break;
			    }
			}
			if(fl==1||ff==0)
			{
				break;
			}
		}
		cout<<xa<<" ";
	  }cout<<endl;
} 
}



