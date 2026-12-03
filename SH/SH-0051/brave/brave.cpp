#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],lg2[N];
ll b,y,r;
ll s[N],sl[20][N],sr[20][N];
ll S(int l,int r)
{
	return s[r]-s[l-1];
}
ll qsl(int l,int r)
{
	int z=lg2[r-l+1];
	return max(sl[z][l],sl[z][r-(1<<z)+1]);
}
bool chkl(int rp,int mi,ll v,ll t)
{
	if(x[rp]-x[mi]>t)return false;
	return qsl(mi,rp)<=v+s[rp];
}
int getlp(int rp,ll v,ll t)
{
	int l=1,r=rp+1,mi;
	while(l<r)
	{
		mi=l+r>>1;
		if(chkl(rp,mi,v,t))r=mi;
		else l=mi+1;
	}
	return r-1;
}
ll qsr(int l,int r)
{
	int z=lg2[r-l+1];
	return max(sr[z][l],sr[z][r-(1<<z)+1]);
}
bool chkrp(int lp,int mi,ll v,ll t)
{
	if(x[mi]-x[lp]>t)return false;
	return qsr(lp,mi)<=v-s[lp-1];
}
int getrp(int lp,ll v,ll t)
{
	int l=lp-1,r=n,mi;
	while(l<r)
	{
		mi=l+r+1>>1;
		if(chkrp(lp,mi,v,t))l=mi;
		else r=mi-1;
	}
	return l+1;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
		cin>>x[i];
	for(int i=1;i<=n;i++)
	{
		sr[0][i]=a[i]-s[i-1];
		sl[0][i]=a[i]+s[i];
	}
	for(int i=1;i<20;i++)
		for(int j=1;j<=n;j++)
		{
			int k=j+(1<<i-1);
			if(k>n)break;
			sl[i][j]=max(sl[i-1][j],sl[i-1][k]);
			sr[i][j]=max(sr[i-1][j],sr[i-1][k]);
		}
	for(int i=1;i<=q;i++)
	{
		cin>>b>>y>>r;
		int lp,rp,prel,prer;
		rp=upper_bound(x+1,x+n+1,y)-x;
		lp=rp-1;
		r-=x[rp]-y;
		if(r<0)
		{
			cout<<b<<' ';
			continue;
		}
		while(r>=0)
		{
			prel=lp;
			prer=rp;
			rp=getrp(prer,b+S(prel+1,prer-1),r);
			if(rp>n)break;
			r-=x[rp]-x[prer];
			r-=x[rp]-x[prel];
			if(r<0)break;
			lp=getlp(prel,b+S(prel+1,rp-1),r);
			if(lp<1)break;
			r-=x[prel]-x[lp];
			r-=x[rp]-x[lp];
			if(r<0)break;
			if(lp==prel&&rp==prer)break;
		}
		cout<<b+S(lp+1,rp-1)<<' ';
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	for(int i=2;i<N;i++)
		lg2[i]=lg2[i>>1]+1;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
