#include<bits/stdc++.h>
using namespace std;
#define int long long
char input[1<<20],*pf,*pe;
#define gc() (pf==pe&&(pe=(pf=input)+fread(input,1,1<<20,stdin),pf==pe)?EOF:*pf++)
int rdi()
{
	int n=0,k=1,c=gc();
	for(;!isdigit(c);c=gc())
		if(c=='-')
			k=-1;
	for(;isdigit(c);n=n*10+c-48,c=gc());
	return n*k;
}
const int N=5e5+35;
struct node
{
	int p,v;
	bool operator<(const node a)const
	{
		return p<a.p;
	}
}s[N];
int x[N];
int pre[N],suf[N];
const int E=20;
int lg[N];
int pv[N][E],sv[N][E];
int qp(int l,int r)
{
	int k=lg[r-l+1];
	return max(pv[l][k],pv[r-(1<<k)+1][k]);
}
int qs(int l,int r)
{
	int k=lg[r-l+1];
	return max(sv[l][k],sv[r-(1<<k)+1][k]);
}
const int inf=1e9+35,llf=1e16+35;
int calc(int n,int v,int p,int t)
{
	int px=lower_bound(x+1,x+n+1,p)-x;
	if(x[px]-p>t)
		return v;
	t-=x[px]-p;
	int f=px-1,e=px;
	int cnt=0;
	for(int p,q,bv,l,r;cnt<2;)
	{
		//extend to the right
		p=e;
		bv=v-pre[p-1];
		l=p,r=n;
		for(int mid=(l+r)>>1;l<r;mid=(l+r)>>1)
		{
			if(qp(p,mid)<=bv)
				l=mid+1;
			else
				r=mid;
		}
		q=l;
		if(p==q)
			cnt++;
		else if(x[q]-x[p]>t)
		{
			q=upper_bound(x+p,x+n+1,x[p]+t)-x-1;
			return v+pre[q]-pre[p-1];
		}
		else
		{
			t-=x[q]-x[p];
			v+=pre[q-1]-pre[p-1];
			e=q;
		}
		//return to the left
		if(x[e]-x[f]>t)
			return v;
		t-=x[e]-x[f];
		//extend to the left
		p=f;
		bv=v-suf[p+1];
		l=1,r=p;
		for(int mid=(l+r)>>1;l<r;mid=(l+r)>>1)
		{
			if(qs(mid+1,p)<=bv)
				r=mid;
			else
				l=mid+1;
		}
		q=l;
		if(p==q)
			cnt++;
		else if(x[p]-x[q]>t)
		{
			q=lower_bound(x+1,x+p+1,x[p]-t)-x;
			return v+suf[q]-suf[p+1];
		}
		else
		{
			t-=x[p]-x[q];
			v+=suf[q+1]-suf[p+1];
			f=q;
		}
		//return to the left
		if(x[e]-x[f]>t)
			return v;
		t-=x[e]-x[f];
	}
	return v;
}
void solve()
{
	int n=rdi(),q=rdi();
	s[1]={-llf,0};
	s[2]={-inf,0};
	n+=2;
	for(int i=3;i<=n;i++)
		s[i].v=rdi();
	for(int i=3;i<=n;i++)
		s[i].p=rdi();
	s[++n]={inf,0};
	s[++n]={llf,0};
	for(int i=1;i<=n;i++)
		x[i]=s[i].p;
	pre[0]=0;
	for(int i=1;i<=n;i++)
	{
		pre[i]=pre[i-1]+s[i].v;
		pv[i][0]=s[i].v-pre[i-1];
	}
	suf[n+1]=0;
	for(int i=n;i>=1;i--)
	{
		suf[i]=suf[i+1]+s[i].v;
		sv[i][0]=s[i].v-suf[i+1];
	}
	lg[1]=0;
	for(int i=2;i<=n;i++)
		lg[i]=lg[i>>1]+1;
	for(int i=1;i<=lg[n];i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			pv[j][i]=max(pv[j][i-1],pv[j+(1<<(i-1))][i-1]);
			sv[j][i]=max(sv[j][i-1],sv[j+(1<<(i-1))][i-1]);
		}
	for(int i=1;i<=q;i++)
	{
		int b=rdi(),y=rdi(),r=rdi();
		cout<<calc(n,b,y,r)<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	int c=rdi(),t=rdi();
	int sc=c;
	swap(c,sc);
	for(int i=1;i<=t;i++)
		solve();
	return 0;
}
//lpy