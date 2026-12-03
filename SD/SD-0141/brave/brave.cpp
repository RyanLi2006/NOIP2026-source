#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb push_back
#define int long long
const int N = 5e5+10;
int n,q;
struct st
{
	int lg[N];
	int st[N][21];
	void build(int a[])
	{
		lg[1]=0;
		for(int i=2;i<=n;i++)
		{
			lg[i]=lg[(i>>1)]+1;
		}
		for(int i=1;i<=n;i++)
		{
			st[i][0]=a[i];	
		}
		for(int i=1;i<=20;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]); 
			}
		}
	}
	int query(int l,int r)
	{
		int k=lg[r-l+1];
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
}st1,st2;
int a[N],x[N];
int sum[N];
int f[N],g[N];
int movr(int l,int r,int &y,int &t,int b)
{
	if(t<=0) return r;
	
	int k=upper_bound(x+1,x+n+1,y+t)-x-1;
	if(k<=r) 
	{
		y+=t;
		t=0;
		return r;
	}
	int L=r+1,R=k;
	int res=k+1;
	while(L<=R)
	{
		int mid=(L+R)/2;
		if(st1.query(r+1,mid)>b-sum[l-1]) res=mid,R=mid-1;
		else L=mid+1;
	}
	r=res-1;
	if(r>=n)
	{
		y+=t;
		t=0;
		return r+1;
	}
	else
	{
		t-=x[r+1]-y;
		y=x[r+1];
		return r;
	}
}
int movl(int l,int r,int &y,int &t,int b)
{
//	cerr<<t<<'\n';
	if(t<=0) return l;
	
	int k=lower_bound(x+1,x+n+1,y-t)-x;
	if(k>=l) 
	{
		y+=t;
		t=0;
		return l;
	}
	int L=k,R=l-1;
	int res=k-1;
	while(L<=R)
	{
		int mid=(L+R)/2;
		if(st2.query(mid,l-1)>b+sum[r]) res=mid,L=mid+1;
		else R=mid-1;
	}
//	cerr<<res<<'\n';
	l=res+1;
	if(l<=1)
	{
		y-=t;
		t=0;
		return l-1;
	}
	else
	{
		t-=y-x[l-1];
		y=x[l-1];
		return l;
	}
}
int cnt=0;
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
void solve()
{
	cnt++;
	//12 20 20 19 20 21
	cin>>n>>q;
//	if(cnt==47) cerr<<n<<' '<<q<<'\n'; 
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
//		if(cnt==72) cerr<<a[i]<<' ';
	}
//	if(cnt==72) cerr<<'\n';
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
//		if(cnt==72) cerr<<x[i]<<' ';
	}
//	if(cnt==72) cerr<<'\n';
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		f[i]=a[i]-sum[i-1];
		g[i]=a[i]+sum[i];
	}
	st1.build(f);
	st2.build(g);
	
	while(q--)
	{int lst=0;
		int b,y,t;
		cin>>b>>y>>t;
//		if(cnt==72)
//			cerr<<b<<' '<<y<<' '<<t<<'\n';
		if(y>x[n])
		{
			cout<<b;
			if(q!=0) cout<<' ';
			continue;
		}
		int pos=upper_bound(x+1,x+n+1,y)-x;
//		for(int i=1;i<=n;i++) cerr<<x[i]<<' ';
//		cerr<<'\n';
//		cerr<<y<<' '<<pos<<'\n';
		int l=pos,r=pos-1;
		while(t>=0)
		{
//			cerr<<l<<' '<<r<<'\n';
			r=movr(l,r,y,t,b);
//			cerr<<l<<' '<<r<<'\n';
			l=movl(l,r,y,t,b);
			if(r-l+1==lst||r>n||l<1) break;
			lst=r-l+1;	
		}
//		cerr<<l<<' '<<r<<'\n';
		r=min(n,r);l=max(1LL,l);
//		cerr<<"---\n";
		cout<<sum[r]-sum[l-1]+b;
		if(q!=0) cout<<' ';
	}
	cout<<'\n';
}
int C,_;
signed main()
{
 	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>_;while(_--) solve();
	return 0;
}

