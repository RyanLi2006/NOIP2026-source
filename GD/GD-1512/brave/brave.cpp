#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,t,n,q,b,y,r,ansl,ansr,a[N],qz[N],starr[N],ST[20][N],ST1[20][N],ST2[20][N],x[N];
long long max(long long a,long long b){return a>b?a:b;}
long long STmax(long long l,long long r)
{
	long long loglen=log2(r-l+1);
	return max(ST[loglen][l],ST[loglen][r-(1<<loglen)+1]);
}
long long STmax1(long long l,long long r)
{
	long long loglen=log2(r-l+1);
	return max(ST1[loglen][l],ST1[loglen][r-(1<<loglen)+1]);
}
long long STmax2(long long l,long long r)
{
	long long loglen=log2(r-l+1);
	return max(ST2[loglen][l],ST2[loglen][r-(1<<loglen)+1]);
}
void work(long long b,long long y,long long r,bool dir,bool fail)
{
	if(dir)
	{
		long long L=upper_bound(x+1,x+1+n,y)-x-1,R=upper_bound(x+1,x+1+n,y+r)-x,posy=L;
		while(L+1<R)
		{
			int mid=(L+R)>>1;
			if(ansl!=-1)
			{
				if(b+qz[ansr]-qz[ansl-1]>=STmax1(posy,mid-1)) L=mid;
				else R=mid;
			}
			else
			{
				if(b>=STmax1(posy,mid-1)) L=mid;
				else R=mid;
			}
		}
		if(L!=posy)
		{
			if(ansl==-1) ansl=posy+1,ansr=L;
			else ansl=min(ansl,posy+1),ansr=max(ansr,L);
		}
		if(L==n||x[R]-y>=r||(fail&&L==posy)) return;
		work(b,x[R],r-x[R]+y,0,(L==posy));
		return;
	}
	long long L=lower_bound(x+1,x+1+n,y-r)-x-1,R=lower_bound(x+1,x+1+n,y)-x,posy=R;
	while(L+1<R)
	{
		int mid=(L+R)>>1;
		if(ansl!=-1)
		{
			if(b+qz[ansr]-qz[ansl-1]>=STmax2(mid+1,posy)) R=mid;
			else L=mid;
		}
		else
		{
			if(b>=STmax2(mid+1,posy)) R=mid;
			else L=mid;
		}
	}
	if(R!=posy)
	{
		if(ansl==-1) ansl=R,ansr=posy-1;
		else ansl=min(ansl,R),ansr=max(ansr,posy-1);
	}
	if(R==1||y-x[L]>=r||(fail&&R==posy)) return;
	work(b,x[L],r-y+x[L],1,(R==posy));
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],qz[i]=qz[i-1]+a[i];
	for(int i=0;i<n;i++) ST[0][i]=a[i+1]-qz[i];
	long long logn=log2(n);
	for(int i=1;i<=logn;i++) for(int j=0;j<=n-(1<<i);j++) ST[i][j]=max(ST[i-1][j],ST[i-1][j+(1<<(i-1))]);
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--)
	{
		cin>>b>>y>>r;
		if(y<x[1])
		{
			long long L=0,R=upper_bound(x+1,x+1+n,y+r)-x;
			while(L+1<R)
			{
				int mid=(L+R)>>1;
				if(b>=STmax(0,mid-1)) L=mid;
				else R=mid;
			}
			cout<<b+qz[L]<<' ';
		}
		else
		{
			int posy=upper_bound(x+1,x+1+n,y)-x-1;
			for(int i=0;i<n;i++) ST1[0][i]=a[i+1]-qz[i]+qz[posy];
			for(int i=1;i<=n;i++) ST2[0][i]=a[i-1]-qz[posy]+qz[i-1];
			for(int i=1;i<=logn;i++) for(int j=0;j<=n-(1<<i);j++) ST1[i][j]=max(ST1[i-1][j],ST1[i-1][j+(1<<(i-1))]);
			for(int i=1;i<=logn;i++) for(int j=1;j<=n-(1<<i)+1;j++) ST2[i][j]=max(ST2[i-1][j],ST2[i-1][j+(1<<(i-1))]);
			ansl=ansr=-1;
			work(b,y,r,1,0);
			if(ansl==-1) cout<<b<<' ';
			else cout<<b+qz[ansr]-qz[ansl-1]<<' ';
		}
	}
	cout<<'\n'; 
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
