#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace IO
{
	char buf[1<<16],*p1,*p2,ibuf;
	#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin)),p1==p2?EOF:*p1++)
	int rd(int x=0,int f=1)
	{
		for(;!isdigit(ibuf);ibuf=getchar())if(ibuf=='-')f=-1;
		for(;isdigit(ibuf);ibuf=getchar())x=x*10+(ibuf^48);
			return x*f;
	}
}
using IO::rd;
int a[500050],n;
struct solver
{
	int a[500050];
	int s[500050];
	int st[20][500050];
	int n;
	void init(int*A,int N)
	{
		n=N;
		for(int i=1;i<=n;i++)a[i]=A[i];
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)st[0][i]=a[i]-s[i-1];
		for(int i=1;i<20;i++)for(int j=1;j+(1<<i)<=n+1;j++)st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
	}
	int slv(int i,int x)
	{
		// cerr<<"SLV: "<<i<<' '<<x<<' ';
		x-=s[i-1];
		for(int j=19;j>=0;j--)if(i+(1<<j)<=n+1&&st[j][i]<=x)i+=1<<j;
			// cerr<<i<<endl;
		return i;
	}
}A,B;
int t[500050];
int solve(int b,int y,int tim)
{
	int r=upper_bound(t+1,t+n+1,y)-t;
	int l=r-1;
	bool fl=0,fr=0;
	int ve=1;
	while(!fl||!fr)
	{
		if(ve==1)
		{
			tim-=t[r]-y;y=t[r];
			if(tim<0)return b;
			int nr=A.slv(r,b);
			if(t[nr]-y>tim)
			{
				nr=upper_bound(t+1,t+n+1,y+tim)-t;
				return b+A.s[nr-1]-A.s[r-1];
			}
			fr=r==nr;
			b+=A.s[nr-1]-A.s[r-1];
			r=nr;
			tim-=t[r]-y;y=t[r];
		}
		else
		{
			tim-=y-t[l];y=t[l];
			if(tim<0)return b;
			int nl=n+1-B.slv(n+1-l,b);
			if(y-t[nl]>tim)
			{
				nl=lower_bound(t+1,t+n+1,y-tim)-t-1;
				return b+A.s[l]-A.s[nl];
			}
			fl=l==nl;
			b+=A.s[l]-A.s[nl];
			l=nl;
			tim-=y-t[l];y=t[l];
		}
		// cerr<<"STATUS: "<<b<<' '<<y<<' '<<tim<<' '<<ve<<' '<<l<<' '<<r<<endl;
		ve=-ve;
	}
	return b;
}
signed main()
{
	// int st=clock();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0);
	int c=rd(),T=rd();
	while(T--)
	{
		n=rd();int q=rd();
		for(int i=1;i<=n;i++)a[i]=rd();
		for(int i=1;i<=n;i++)t[i]=rd();
			t[0]=-2e18,t[n+1]=2e18;
		reverse(a+1,a+n+1);
		B.init(a,n);
		reverse(a+1,a+n+1);
		A.init(a,n);
		while(q--)
		{
			int b=rd(),y=rd(),r=rd();
			cout<<solve(b,y,r)<<' ';
		}
		cout<<'\n';
	}
	// int ed=clock();
	// cerr<<(ed-st)*1e3/CLOCKS_PER_SEC<<"ms"<<endl;
}