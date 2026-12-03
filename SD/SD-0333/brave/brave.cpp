#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[500005],v[500005],sum[500005];
struct liu
{
	int val,id;
} b[500005][105];
int qpow(int a,int b)
{
	int an=1;
	while(b)
	{
		if(b&1)an*=a;
		a*=a,b>>=1;
	}
	return an;
}
int fi(int y)
{
	int l=1,r=n,mid;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(v[mid]<y)l=mid+1;
		else r=mid-1; 
	}
	return l;
}
liu fin(int l,int r)
{
	if(l==r)return {a[l],l};
	liu an={0,0};
	while(l<r)
	{
		int pp=1;
		while(l+qpow(2,pp)<=r)pp++;
		pp--;
		if(b[l][pp].val>an.val)an=b[l][pp];
		l+=qpow(2,pp);
	}
	return an;
}
int o,m;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		m=n;
		while(m)m>>=1,o++;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)b[i][0]={a[i],i};
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=o;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(b[j][i-1].val>b[j+qpow(2,i-1)][i-1].val)
				{
					b[j][i]=b[j][i-1];
				}
				else b[j][i]=b[j+qpow(2,i-1)][i-1];
			}
		}
		for(int i=1;i<=n;i++)cin>>v[i];
		for(int i=1;i<=q;i++)
		{
			int x,y,z,ll,rr;
			cin>>x>>y>>z;
			int oo=fi(y);
			if(v[oo]-y>z || y>v[oo])
			{
				cout<<x<<" ";
				continue;
			}
			else z-=v[oo]-y;
			int f=1;
			ll=rr=oo;
//			cout<<oo<<endl;
			bool ok=1;
			if(a[oo]>x && a[oo-1]>x)
			{
				cout<<x<<" ";
				continue;
			}
			if(x<a[oo])
			{
				f=-1;
				ll=rr=oo=oo-1;
				z-=v[oo+1]-v[oo];
			}
			while(z && ok)
			{
				if(f==1)
				{
					int l=oo,r=n,mid;
					while(l<=r)
					{
						mid=(l+r)>>1;
						if(sum[fin(oo,mid).id]-sum[ll-1]+x>=fin(oo,mid).val)l=mid+1;
						else r=mid-1;
					}
					
					if(v[r]-v[oo]>z)
					{
						l=oo;
						while(l<=r)
						{
							mid=(l+r)>>1;
							if(v[mid]-v[oo]<=z)l=mid+1;
							else r=mid-1;
						}
						ok=0;
						cout<<sum[r]-sum[ll-1]+x<<" ";
						break;
					}
					else if(sum[r-1]-sum[oo-1]>=a[r] || r>=n)
					{
						cout<<sum[n]-sum[ll-1]+x<<" ";
						ok=0;
						break;
					}
					else
					{
						z-=v[rr]-v[o];
						rr=r;
						f=-1;
						oo=r;
					}
				}
				else 
				{
					int l=1,r=oo,mid;
					while(l<=r)
					{
						mid=(l+r)>>1;
						if(sum[rr]-sum[fin(mid,oo).id-1]+x>=fin(mid,oo).val)r=mid-1;
						else l=mid+1;
					}
					if(sum[oo]-sum[l]>=a[l] || l<=1)
					{
						cout<<sum[rr]+x<<" ";
						ok=0;
						break;
					}
					else if(v[oo]-v[l]>z)
					{
						ok=0;
						r=oo;
						while(l<=r)
						{
							mid=(l+r)>>1;
							if(v[oo]-v[mid]<=z)r=mid-1;
							else l=mid+1;
						}
						cout<<sum[rr]-sum[l-1]+x<<" ";
						break;
					}
					else
					{
						z-=v[oo]-v[l];
						ll=l;
						f=1;
						oo=l;
					}
				}
			}
			if(ok)cout<<sum[rr]-sum[ll-1]+x<<"+";
		}
		cout<<endl;
	}
	return 0;
}

