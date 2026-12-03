#include<bits/stdc++.h>
using namespace std;
int csd,qt,n,q,lg[600010];
long long a[600010],x[600010],sl[600010],sr[600010],fl[22][600010],fr[22][600010];
long long getl(long long l,long long r)
{
	long long lg2=lg[r-l+1];
	return max(fl[lg2][l],fl[lg2][r-(1<<lg2)+1]);
}
long long getr(long long l,long long r)
{
	long long lg2=lg[r-l+1];
	return max(fr[lg2][l],fr[lg2][r-(1<<lg2)+1]);
}
void solve()
{
	cin>>n>>q;
	lg[0]=-1;
	for(int i=1;i<=n;++i) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	sl[0]=sl[n+1]=sr[0]=sr[n+1]=0;
	for(int i=1;i<=n;++i)
	{
		sl[i]=sl[i-1]+a[i];
		fl[0][i]=a[i]-sl[i-1];
	}
	for(int i=n;i>=1;--i)
	{
		sr[i]=sr[i+1]+a[i];
		fr[0][i]=a[i]-sr[i+1];
	}
	for(int j=1;j<=20;++j)
	{
		int jj=(1<<j)-1,jjj=(1<<(j-1));
		for(int i=1;i+jj<=n;++i)
		{
			fl[j][i]=max(fl[j-1][i],fl[j-1][i+jjj]);
			fr[j][i]=max(fr[j-1][i],fr[j-1][i+jjj]);
		}
	}
	while(q--)
	{
		long long b,y,t;
		cin>>b>>y>>t;
		if(y>x[n])
		{
			cout<<b;
			if(q>0) cout<<" ";
			continue;
		}
		if(y<x[1])
		{
			long long l=1,r=n;
			while(l<r)
			{
				long long mid=(l+r+1)>>1;
				if(getl(1,mid)<=b && x[mid]-y<=t) l=mid;
				else r=mid-1;
			}
			if(a[1]<=b && x[l]-y<=t)
			{
				cout<<b+sl[l];
				if(q>0) cout<<" ";
			}
			else
			{
				cout<<b;
				if(q>0) cout<<" ";
			}
			continue;
		}
		long long rx=lower_bound(x+1,x+1+n,y)-x;
		long long lx=rx-1;
		long long lalx=-1,larx=-1;
		while(1)
		{
			long long l=rx,r=n;
			while(l<r)
			{
				long long mid=(l+r+1)>>1;
				if(getl(rx,mid)+sl[rx-1]<=b && x[mid]-y<=t) l=mid;
				else r=mid-1;
			}
			if(a[rx]<=b && x[l]-y<=t)
			{
				b+=sl[l]-sl[rx-1];
				t-=x[l]-y;
				y=x[l];
				if(l==n) break;
				if(x[l+1]-x[l]<t) t-=x[l+1]-x[l],y=x[l+1];
				else break;
				rx=l+1;
			}
			else if(x[l]-y<t)
			{
				if(rx==larx) break;
				t-=x[l]-y;
				y=x[l];
			}
			else break;
			larx=rx;
			l=1,r=lx;
			while(l<r)
			{
				long long mid=(l+r)>>1;
				if(getr(mid,lx)+sr[lx+1]<=b && y-x[mid]<=t) r=mid;
				else l=mid+1;
			}
			if(a[lx]<=b && y-x[l]<=t)
			{
				b+=sr[l]-sr[lx+1];
				t-=y-x[l];
				y=x[l];
				if(l==1) break;
				if(x[l]-x[l-1]<t) t-=x[l]-x[l-1],y=x[l-1];
				else break;
				lx=l-1;
			}
			else if(y-x[l]<t)
			{
				if(lx==lalx) break;
				t-=y-x[l];
				y=x[l];
			}
			else break;
			lalx=lx;
		}
		cout<<b;
		if(q>0) cout<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>csd>>qt;
	while(qt--) solve();
	return 0;
}
