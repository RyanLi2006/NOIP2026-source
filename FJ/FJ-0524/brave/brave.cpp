#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define sc second
#define debug(i) cout<<"Debug "<<i<<' '
const int N=2e6+10,LG=21;
int C,T,n,q,a[N],x[N],sum[N],f[LG][N],g[LG][N];
inline void sol()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],f[0][i]=a[i]-sum[i-1],sum[i]=sum[i-1]+a[i],g[0][i]=a[i]+sum[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=20;i++) for(int j=1;j+(1<<i)-1<=n;j++) f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]),g[i][j]=max(g[i-1][j],g[i-1][j+(1<<i-1)]);
	for(int i=1;i<=q;i++)
	{
		int b,y,t,l,r,op=1,p;cin>>b>>y>>t;
		if(x[n]<y){cout<<b;if(i!=q) cout<<' ';continue;}
		p=upper_bound(x+1,x+n+1,y)-x;
		//debug(114514)<<i<<' '<<p<<'\n';
		if(t<x[p]-y){cout<<b;if(i!=q) cout<<' ';continue;}t-=x[p]-y;
		if(a[p]>b)
		{
			if(p==1||t<x[p]-x[p-1]||a[p-1]>b){cout<<b;if(i!=q) cout<<' ';continue;}
			t-=x[p]-x[p-1];p--;b+=a[p];op=-1;l=r=p;
		}
		else b+=a[p],l=r=p;
		//debug(114514)<<i<<' '<<t<<' '<<p<<' '<<l<<' '<<r<<' '<<op<<' '<<b<<'\n';
		while(1)
		{
			//debug(i)<<op<<' '<<b<<' '<<t<<' '<<l<<' '<<r<<'\n';
			if(l==1&&op==-1||r==n&&op==1||t<0) break;
			if(a[r+1]>b&&a[l-1]>b) break;
			if(op==1)
			{
				t-=x[r+1]-x[l];p=r+1;
				if(t<0) break;
				if(a[r+1]>b){t-=x[r+1]-x[r],op=-1;continue;}
				for(int j=20;j>=0;j--)
				{
					if(p+(1<<j)-1>n||f[j][p]>b-sum[r]) continue;
					p+=(1<<j);
				}
				p--;
				if(t<x[p]-x[r+1])
				{
					int pp=upper_bound(x+1,x+n+1,x[r+1]+t)-x;
					b+=sum[pp-1]-sum[r];break;
				}
				t-=x[p]-x[r+1];b+=sum[p]-sum[r];r=p;
				if(r==n) break;
				op=-1;
				if(t<2*(x[p+1]-x[p])) break;
				t-=2*(x[p+1]-x[p]);
			}
			else
			{
				t-=x[r]-x[l-1];p=l-1;
				if(t<0) break;
				if(a[l-1]>b){t-=x[l]-x[l-1],op=1;continue;}
				for(int j=20;j>=0;j--)
				{
					if(p-(1<<j)+1<1||g[j][p-(1<<j)+1]>b+sum[l-1]) continue;
					p-=(1<<j);
				}
				p++;
				//debug(114514)<<p<<'\n';
				if(t<x[l-1]-x[p])
				{
					int pp=lower_bound(x+1,x+n+1,x[l-1]-t)-x;
					b+=sum[l-1]-sum[pp-1];break;
				}
				t-=x[l-1]-x[p];b+=sum[l-1]-sum[p-1];l=p;
				if(l==1) break;
				op=1;
				if(t<2*(x[l]-x[l-1])) break;
				t-=2*(x[l]-x[l-1]);
			}
		}
		cout<<b;if(i!=q) cout<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) sol();
 }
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
