#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==18||c==19)
	{
		while(t--)
		{
			bool oo=0;
			long long n=0,q=0,b=0,y=0,r=0,yy;
			long long a[500005]={},x[500005]={},lx=1000000005,rx=-1000000005,aa[500005]={},cb=0;
			int cx=1;
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>aa[i];
			}
			for(int i=1;i<=n;i++)
			{
				cin>>x[i];
				lx=min(lx,x[i]);
				rx=max(rx,x[i]);
			}
			x[0]=-1000000005,x[n+1]=1000000005;
			for(int i=1;i<=q;i++)
			{
				cx=1;cb=0;
				for(int j=1;j<=n;j++)
				{
					a[j]=aa[j];
				}
				cin>>b>>y>>r;
				int j=1;
				if(oo=1)
				{
					y=yy;
				}
				else
				{
					for(;j<=n;j++)
					{
						if(x[j]>=y&&x[j-1]<=y)
						{
							long long yy=y;
							oo=1;
							break;
						}
					}
				}
				while(1)
				{
					if((y>=rx&&cx==1)||(y<=lx&&cx==-1))	break;
					long long lc=abs(y-x[j]);
					y+=cx*lc;
					r-=lc;
					if(r<0)break;
					if(b>=a[j]&&a[j]!=0)
					{
						b+=a[j];
						a[j]=0;
					}
					else if(b<a[j]&&a[j]!=0)
					{
						cx=0-cx;
						cb++;
						if(cb>n)
						{
							break;
						}
					}
					j+=cx;
					if(r==0)break;
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
		return 0;
	}
	while(t--)
	{
		long long n=0,q=0,b=0,y=0,r=0;
		long long a[500005]={},x[500005]={},lx=1000000005,rx=-1000000005,aa[500005]={},cb=0;
		int cx=1;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>aa[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			lx=min(lx,x[i]);
			rx=max(rx,x[i]);
		}
		x[0]=-1000000005,x[n+1]=1000000005;
		for(int i=1;i<=q;i++)
		{
			cx=1;cb=0;
			for(int j=1;j<=n;j++)
			{
				a[j]=aa[j];
			}
			cin>>b>>y>>r;
			int j=1;
			for(;j<=n;j++)
			{
				if(x[j]>=y&&x[j-1]<=y)
				{
					break;
				}
			}
			while(1)
			{
				if((y>=rx&&cx==1)||(y<=lx&&cx==-1))	break;
				long long lc=abs(y-x[j]);
				y+=cx*lc;
				r-=lc;
				if(r<0)break;
				if(b>=a[j]&&a[j]!=0)
				{
					b+=a[j];
					a[j]=0;
				}
				else if(b<a[j]&&a[j]!=0)
				{
					cx=0-cx;
					cb++;
					if(cb>n)
					{
						break;
					}
				}
				j+=cx;
				if(r==0)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
