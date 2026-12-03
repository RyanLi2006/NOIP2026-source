#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
const long long inf=1e18;
int c,t;
int n,q;
long long a[N],x[N],ma;
long long b[N],y[N],z[N];
long long qzh[N];
long long gd[N];

int re(long long f)
{
	int l=1,r=n,ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x[mid]<f)
		{
			ans=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
int fid(long long p,bool f)
{
	int l=1,r=n,ans=0;
	if(f)
	{
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(x[mid]<=p)
			{
				ans=mid;
				l=mid+1;
			}
			else
			{
				r=mid-1;
			}
		}
	}
	else
	{
		ans=n+1;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(x[mid]>=p)
			{
				ans=mid;
				r=mid-1;
			}
			else
			{
				l=mid+1;
			}
		}
	}
	return ans;
}
int fod(long long p)
{
	int l=1,r=n,ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(gd[mid]<=p)
		{
			ans=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("test.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			ma=max(ma,a[i]);
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>z[i];
		}
		if(1<=c&&c<=12)//性质A(1,2,4,5,6) + 性质B(3,10,11,12) + 暴力 
		{
			for(int i=1;i<=q;i++)
			{
				int l=re(y[i]);
				int r=l+1;
				bool f=true;
				int faiure=0;//连输次数 
				while(z[i]>=0)
				{
					if(b[i]>=ma)
					{
						int m;
						if(f)	m=fid(y[i]+z[i],f);
						else	m=fid(y[i]-z[i],f);
						if(f)
						{
							if(r>n||m<r)	break;
							b[i]+=qzh[m]-qzh[r-1];
						}
						else
						{
							if(l<1||m>l)	break;
							b[i]+=qzh[l]-qzh[m-1];
						}
						break;
					}
					if(f)
					{
						if(r>n)	break;
						z[i]-=(x[r]-y[i]),y[i]=x[r];
						if(z[i]<0)	break;
						if(b[i]<a[r])
						{
							faiure++;
							if(faiure>1)	break;
							f=false;
						}
						else
						{
							faiure=0;
							b[i]+=a[r++];
						}
					}
					else
					{
						if(l<1)	break;
						z[i]-=(y[i]-x[l]),y[i]=x[l];
						if(z[i]<0)	break;
						if(b[i]<a[l])
						{
							faiure++;
							if(faiure>1)	break;
							f=true;
						}
						else
						{
							faiure=0;
							b[i]+=a[l--];
						}
					}
				}
				cout<<b[i];
				if(i<q)	cout<<" ";
			}
			cout<<"\n";
		}
		else if(15<=c&&c<=17) //性质C(15,16,17) 
		{
			gd[1]=a[1];
			for(int i=2;i<=n;i++)
			{
				if(gd[i-1]+qzh[i-1]<a[i])
				{
					gd[i]=a[i]-qzh[i-1];
				}
				else
				{
					gd[i]=gd[i-1];
				}
			}
			for(int i=1;i<=q;i++)
			{
				int m1=fid(y[i]+z[i],true);
				int m2=fod(b[i]);
				int m=min(m1,m2);
				b[i]+=qzh[m];
				cout<<b[i];
				if(i<q)	cout<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
