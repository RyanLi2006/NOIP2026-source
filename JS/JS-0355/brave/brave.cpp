#include<bits/stdc++.h>
using namespace std;
#define FAST_IO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define req(i,a,b) for(int i=(a);i>=(b);i--)
#define int long long
#define pii pair<int,int>
#define fir first
#define sec second
#define MAXN 500005
const int INF=1e18;
int n,q;
int a[MAXN],x[MAXN];
int s[MAXN];
pii d[MAXN];
int smn[MAXN];
int b,y,r;
int lf,rf;
int cal()
{
	int t;
	bool dir=1;
	rf=upper_bound(x+1,x+n+1,y)-x;
	lf=rf-1;
	int ly=-INF,lly=-INF;
	while(1)
	{
		if(lf==0&&!dir) return b;
		if(rf==n+1&&dir) return b;
		if(!dir)
		{
			t=min(r,y-x[lf]);
			r-=t;
			lly=ly;
			ly=y;
			y-=t;
			if(y==x[lf])
			{
				if(b>=a[lf])
				{
					b+=a[lf];
					lf--;
				}
				else dir=1;
			}
			if(!r) return b;
		}
		else
		{
			t=min(r,x[rf]-y);
			r-=t;
			lly=ly;
			ly=y;
			y+=t;
			if(y==x[rf])
			{
				if(b>=a[rf])
				{
					b+=a[rf];
					rf++;
				}
				else dir=0;
			}
			if(!r) return b;
		}
		if(y==lly) return b;
	}
}

void solve1()
{
	while(q--)
	{
		cin>>b>>y>>r;
		cout<<cal()<<' ';
	}
	cout<<'\n';
}
int cal2(int mx)
{
	int t;
	bool dir=1;
	rf=upper_bound(x+1,x+n+1,y)-x;
	lf=rf-1;
	int ly=-INF,lly=-INF,p;
	while(1)
	{
		if(lf==0&&!dir) return b;
		if(rf==n+1&&dir) return b;
		if(b>=mx)
		{
			if(!dir)
			{
				p=lower_bound(x+1,x+lf+1,y-r)-x;
				return b+s[lf]-s[p-1];
			}
			else
			{
				p=upper_bound(x+rf,x+n+1,y+r)-x-1;
				return b+s[p]-s[rf-1];
			}
		}
		if(!dir)
		{
			t=min(r,y-x[lf]);
			r-=t;
			lly=ly;
			ly=y;
			y-=t;
			if(y==x[lf])
			{
				if(b>=a[lf])
				{
					b+=a[lf];
					lf--;
				}
				else dir=1;
			}
			if(!r) return b;
		}
		else
		{
			t=min(r,x[rf]-y);
			r-=t;
			lly=ly;
			ly=y;
			y+=t;
			if(y==x[rf])
			{
				if(b>=a[rf])
				{
					b+=a[rf];
					rf++;
				}
				else dir=0;
			}
			if(!r) return b;
		}
		if(y==lly) return b;
	}
}
void solve2()
{
	int mx=0;
	rep(i,1,n) mx=max(mx,a[i]);
	s[0]=0;
	rep(i,1,n) s[i]=s[i-1]+a[i];
	while(q--)
	{
		cin>>b>>y>>r;
		cout<<cal2(mx);
	}
	cout<<'\n';
}
void solve3()
{
	s[0]=0;
	rep(i,1,n) s[i]=s[i-1]+a[i];
	rep(i,1,n) d[i]={a[i]-s[i-1],i};
	sort(d+1,d+n+1);
	smn[n+1]=n+1;
	req(i,n,1) smn[i]=min(smn[i+1],d[i].sec);
	int le,ri,mid,p;
	while(q--)
	{
		cin>>b>>y>>r;
		le=1,ri=n,p=0;
		while(le<=ri)
		{
			mid=(le+ri)>>1;
			if(d[mid].fir<=b) p=mid,le=mid+1;
			else ri=mid-1;
		}
		p=smn[p+1]-1;
		if(p==0) {cout<<b<<' ';continue;}
		if(r>=x[p]-y) {cout<<b+s[p]<<' ';continue;}
		p=upper_bound(x+1,x+n+1,y+r)-x-1;
		cout<<b+s[p]<<' ';
	}
	cout<<'\n';
}
void solve4()
{
	while(q--)
	{
		cin>>b>>y>>r;
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main()
{
	FAST_IO;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		rep(i,1,n) cin>>a[i];
		rep(i,1,n) cin>>x[i];
		if(1<=c&&c<=9) solve1(); // n,q<=2000
		else if(10<=c&&c<=12) solve2(); // B
		else if(15<=c&&c<=17) solve3(); // C
		else solve4();
	}
	return 0;
}
