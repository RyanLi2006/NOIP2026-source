#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,M=20;
int C,T,n,m,a[N],s[N],liml[N],limr[N],d[N];
int lg[N],st1[M][N],st2[M][N];
int query1(int l,int r)
{
	int k=lg[r-l+1];
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
int query2(int l,int r)
{
	int k=lg[r-l+1];
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],liml[i]=a[i]-s[i-1];
	for(int i=1;i<=n;i++) cin>>d[i];
	for(int i=1;i<=n;i++) limr[i]=a[i]-s[n]+s[i];
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=1;i<=n;i++) st1[0][i]=liml[i],st2[0][i]=limr[i];
	for(int i=1;i<M;i++)
	{
		for(int l=1;l+(1<<i)-1<=n;l++)
		{
			st1[i][l]=max(st1[i-1][l],st1[i-1][l+(1<<(i-1))]);
			st2[i][l]=max(st2[i-1][l],st2[i-1][l+(1<<(i-1))]);
		}
	}
	while(m--)
	{
		int now,idx,tim;
		cin>>now>>idx>>tim;
		if(idx>d[n])
		{
			cout<<now<<' ';
			continue;
		}
		int ll=1,rr=n;
		while(ll<rr)
		{
			int mid=ll+rr>>1;
			if(idx<d[mid]) rr=mid;
			else ll=mid+1;
		}
		tim-=d[ll]-idx,idx=ll;
		int L=idx-1,R=idx;
		while(1)
		{
			int lstL=L,lstR=R;
			if(R>n||tim<0) break;
			int x=now-s[R-1],l=R,r=n;
			while(l<r)
			{
				int mid=l+r+1>>1;
				if(d[mid]-d[R]<=tim&&query1(R,mid)<=x) l=mid;
				else r=mid-1;
			}
			if(l>R||liml[R]<=x) now+=s[l]-s[R-1],tim-=(l==n?d[l]:d[l+1])-d[R],R=l+1;
			if(R>n||L<1) break;
			tim-=d[R]-d[L];
			if(tim<0) break;
			l=1,r=L,x=now-(s[n]-s[L]);
			while(l<r)
			{
				int mid=l+r>>1;
				if(d[L]-d[mid]<=tim&&query2(mid,L)<=x) r=mid;
				else l=mid+1;
			}
			if(l<L||limr[L]<=x) now+=s[L]-s[l-1],tim-=d[L]-(l==1?d[l]:d[l-1]),L=l-1;
			if(L<1||R>n) break;
			tim-=d[R]-d[L];
			if(tim<0) break;
			if(L==lstL&&R==lstR) break;
		}
		cout<<now<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
