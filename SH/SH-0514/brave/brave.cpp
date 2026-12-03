#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,yy,xy,d[500005],tt,z[500005],y[500005];
long long a[500005],x[500005],r,sum[500005][2],maxx[500005][2],ans;
int findy(int i)
{
	if(d[i]!=-1)
	{
		return i;
	}
	y[i]=findy(y[i]+1)-1;
	return y[i]+1;
}
int findz(int i)
{
	if(d[i]!=-1)
	{
		return i;
	}
	z[i]=findz(z[i]-1)+1;
	return z[i]-1;
}
int find(long long i,int f)
{
	if(f==0)
	{
		int l=0,r=n;
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(x[mid]>=i)
			{
				r=mid-1;
			}
			else
			{
				l=mid;
			}
		}
		return findz(l);
	}
	else
	{
		int l=1,r=n+1;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(x[mid]<=i)
			{
				l=mid+1;
			}
			else
			{
				r=mid;
			}
		}
		return findy(r);
	}
}
int findt(long long i,long long j,int f)
{
	if(f==0)
	{
		int l=1,r=i;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(x[i]-x[mid]>j)
			{
				l=mid+1;
			}
			else
			{
				r=mid;
			}
		}
		return l;
	}
	else
	{
		int l=i,r=n;
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(x[mid]-x[i]>j)
			{
				r=mid-1;
			}
			else
			{
				l=mid;
			}
		}
		return r;
	}
}
void tz(long long z,int i,long long j,int f)
{
	while(true)
	{
		xy=find(i,f);
//		cout<<xy<<endl;
		if(xy==0 or xy==n+1 or abs(i-x[xy])>j)
		{
			ans=z;
			return ;
		}
		j-=abs(i-x[xy]);
		i=x[xy];
		if(maxx[xy][f]<=z)
		{
			tt=findt(xy,j,f);
			z+=sum[xy][f]-sum[tt+2*f-1][f];
			ans=z;
			return ;
		}
		if(z>=a[xy])
		{
			z+=a[xy];
			d[xy]=-1;
		}
		else
		{
			if(d[xy]==1)
			{
				ans=z;
				return ;
			}
			d[xy]++;
			f=(f+1)%2;
		}
	}
}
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
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[0]=-10000000000;
		x[n+1]=10000000000;
		sum[0][0]=0;
		sum[n+1][1]=0;
		maxx[0][0]=0;
		maxx[n+1][1]=0;
		for(int i=1;i<=n;i++)
		{
			sum[i][0]=sum[i-1][0]+a[i];
			maxx[i][0]=max(maxx[i-1][0],a[i]);
		}
		for(int i=n;i>=1;i--)
		{
			sum[i][1]=sum[i+1][1]+a[i];
			maxx[i][1]=max(maxx[i+1][1],a[i]);
		}
		while(q--)
		{
			for(int i=0;i<=n+1;i++)
			{
				d[i]=0;
			}
			for(int i=1;i<=n;i++)
			{
				z[i]=i;
				y[i]=i;
			}
			cin>>b>>yy>>r;
			tz(b,yy,r,1);
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
