#include<bits/stdc++.h>
using namespace std;
const int N=2005;
int c,t,n,q,y,a[N],x[N];
long long b,k;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>k;
			int l=lower_bound(x+1,x+n+1,y)-x,r=l-1;
			while(1)
			{
				bool f=1;
				int nr=r;
				while(nr<n&&b>=a[nr+1]&&k>=x[nr+1]-x[l-1])
				{
					b+=a[++nr];
					y-=x[nr]-x[l-1];
				}
				if(nr==n)break;
				f&=r==nr;
				r=nr;
				int nl=l;
				while(nl>1&&b>=a[nl-1]&&k>=x[r+1]-x[nl-1])
				{
					b+=a[--nl];
					y-=x[r+1]-x[nl];
				}
				if(nl==1)break;
				f&=l==nl;
				l=nl;
				if(f)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5,LG=20;
int c,t,n,q,y,lg,a[N],x[N];
ll b,k,s[N],f[LG][N],g[LG][N];
ll qryl(int l,int r)
{
	lg=__lg(r-l+1);
	return max(f[lg][l],f[lg][r-(1<<lg)+1]);
}
ll qryr(int l,int r)
{
	lg=__lg(r-l+1);
	return max(g[lg][l],g[lg][r-(1<<lg)+1]);
}
int findl(int p)
{
	int l=1,r=p,mid;
	ll sum=b+s[p-1];
	while(l<r)
	{
		mid=l+r>>1;
		if(sum<qryl(mid,p))
			l=mid+1;
		else
			r=mid;
	}
	return l-1;
}
int findr(int p)
{
	int l=p,r=n,mid;
	ll sum=b-s[p];
	while(l<r)
	{
		mid=l+r+1>>1;
		if(sum<qryr(p,mid))
			r=mid-1;
		else
			l=mid;
	}
	return l;
}
int main()
{
	freopen("brave1.in","r",stdin);
	freopen("brave1.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			f[0][i]=a[i]+s[i];
			g[0][i]=a[i]-s[i-1];
			//cout<<i<<' '<<0<<' '<<f[0][i]<<' '<<g[0][i]<<'\n';
		}
		for(int i=1;i<=n;i++)
			cin>>x[i];
		lg=__lg(n);
		for(int i=1;i<=lg;i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]);
				g[i][j]=max(g[i-1][j],g[i-1][j+(1<<i-1)]);
				//cout<<j<<' '<<i<<' '<<f[i][j]<<' '<<g[i][j]<<'\n';
			}
		while(q--)
		{
			cin>>b>>y>>k;
			int l=lower_bound(x+1,x+n+1,y)-x,r=l-1;
			while(1)
			{
				bool f=1;
				if(r==n)break;
				int nr=findr(r),mx=upper_bound(x+1,x+n+1,k+x[l])-x-1;
				b+=s[min(nr,mx)]-s[r];
				if(nr>=mx)break;
				//cout<<"r:"<<r<<' '<<nr<<' '<<mx<<' '<<b<<'\n';
				f&=r==nr;
				r=nr;
				if(l==1)break;
				int nl=findl(l),mn=lower_bound(x+1,x+n+1,x[r]-k)-x;
				b+=s[l-1]-s[max(nl,mn)-1];
				if(nl<=mn)break;
				//cout<<"l:"<<l<<' '<<nl<<' '<<mn<<' '<<b<<'\n';
				f&=l==nl;
				l=nl;
				if(f)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
*/