#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+9;
int T,cid;
int n,q;
int a[maxn],x[maxn];
int w[maxn];
int sum[maxn];
int f[maxn][29];
int ln;
int ask(int l,int r)
{
	int len=r-l+1;
	int g=__lg(len);
	int p=(1ll<<(g));
	return max(f[l][g],f[r-p+1][g]);
}
int mx[maxn];
void solve()
{
	cin>>n>>q;
	ln=__lg(n)+1;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) f[i][0]=a[i]-sum[i-1];
	for(int j=1;j<=ln;j++) for(int i=1;i<=n;i++) 
	{
		int rr=min(n,i+(1ll<<(j-1)));
		f[i][j]=max(f[i][j-1],f[rr][j-1]);
	}
	for(int i=1;i<=n;i++) mx[i]=ask(1,i);
	while(q--)
	{
		int b,y,ti;
		cin>>b>>y>>ti;
		if(cid>=15&&cid<=17)
		{
		int p1=upper_bound(mx+1,mx+n+1,b)-mx-1;
		int fr=ti+y;
		int p2=upper_bound(x+1,x+n+1,fr)-x-1;
		cout<<b+sum[min(p1,p2)];
		if(q>0) cout<<' ';
		}
		else
		{
			int now=y;
			bool fx=1;
			int rp=upper_bound(x+1,x+n+1,now)-x;
			int lp=upper_bound(x+1,x+n+1,now)-x-1;
			//cout<<'['<<lp<<" "<<rp<<']'<<'\n';
			if(x[lp]==now) 
			{
				if(a[lp]>b)
				{
					fx^=1;
				}
				else
				{
					b+=a[lp];
					lp--;
				}
			}
			while(ti>0)
			{
				if(b<a[rp]&&b<a[lp]) break;
				if(fx&&rp>n) break;
				if(!fx&&lp<1) break;
				if(fx)
				{
					int dis=x[rp]-now;
					if(dis>ti) break;
					ti-=dis;
					now=x[rp];
					if(a[rp]>b) 
					{
						fx^=1;
						continue;
					}
					b+=a[rp];
					rp++;
				}
				else
				{
					int dis=now-x[lp];
					if(dis>ti) break;
					ti-=dis;
					now=x[lp];
					if(a[lp]>b) 
					{
						fx^=1;
						continue;
					}
					b+=a[lp];
					lp--;
				}
			}
			cout<<b;
			if(q>0) cout<<' ';
		}
	}
	cout<<'\n';	
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	while(T--) solve();
	return 0;
}