#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+5;
int n,q;
int a[maxn],x[maxn];
int sum[maxn];
int st[22][maxn],ts[22][maxn],lg[maxn];
int ans[maxn],bb[maxn],yy[maxn],tt[maxn];
int mx(int l,int r)
{
	int len=lg[r-l+1];
	return max(st[len][l],st[len][r-(1<<len)+1]);
}
int xm(int l,int r)
{
	int len=lg[r-l+1];
	return max(ts[len][l],ts[len][r-(1<<len)+1]);
}
void solve(int ii)
{
	cin>>n>>q;
//	for(int i=0;i<=n+1;i++)
//	{
//		sum[i]=a[i]=x[i];
//		st[0][i]=ts[0][i]=-8e18;
//	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
//	if(ii==29)cout<<n<<' '<<q<<'\n';
//	if(ii==29)for(int i=1;i<=n;i++)
//	{
//		cout<<a[i]<<' ';
//	}
	for(int i=1;i<=n;i++)
	{
		st[0][i]=a[i]-sum[i-1];
		ts[0][i]=a[i]-(sum[n]-sum[i]);
	}
	for(int i=1;i<=20;i++)
	{
		for(int j=1;j+(1<<(i-1))<=n;j++)
		{
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			ts[i][j]=max(ts[i-1][j],ts[i-1][j+(1<<(i-1))]);
		}
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
//		if(ii==29)cout<<x[i]<<' ';
	}
//	if(ii==29)cout<<'\n';
	int b,y,t;
	for(int _=1;_<=q;_++)
	{
		cin>>b>>y>>t;
		bb[_]=b,yy[_]=y;tt[_]=t;
		if(y>x[n])
		{
			ans[_]=b;
			continue ;
		}
		int s=lower_bound(x+1,x+n+1,y)-x;
//		cout<<s<<'\n';
		t-=x[s]-y;
		int l=s,r=s-1,d=1;
		int cnt=0;
		while(1)
		{
			if(t<0)break;
			if(d==1)
			{
				if(b-sum[l-1]<mx(r+1,r+1))
				{
					d=0;t-=(x[r+1]-x[s])*2;
					cnt++;
					if(cnt==2)break;
					continue;
				}cnt=0;
				int ll=r+1,rr=n;
				while(ll<rr)
				{
					int mid=ll+rr+1>>1;
					if(b-sum[l-1]<mx(r+1,mid))rr=mid-1;
					else ll=mid;
				}
				if(t<x[ll]-x[s]){
					r=max(upper_bound(x+1,x+n+1,t+x[s])-x-1,r);
					t=-1;
				}else if(ll==n){
					r=n,t=-1;
				}else{
					r=ll,t-=(x[ll+1]-x[s])*2;
				}
				d=0;
			}
			else 
			{
//				cout<<_<<" "<<b<<' '<<l<<' '<<r<<' '<<b-(sum[n]-sum[r])<<' '<<xm(l-1,l-1)<<'\n';
				if(b-(sum[n]-sum[r])<xm(l-1,l-1)){
					t-=(x[s]-x[l-1])*2;
					cnt++;d=1;
					if(cnt==2)break;
					continue;
				}cnt=0;
				int ll=1,rr=l-1;
				while(ll<rr)
				{
					int mid=ll+rr>>1;
					if(b-(sum[n]-sum[r])<xm(mid,l-1))ll=mid+1;
					else rr=mid;
				}
				if(t<x[s]-x[ll]){
					l=min(l,lower_bound(x+1,x+n+1,x[s]-t)-x);
					t=-1;
				}else if(ll==1){
					l=1,t=-1;
				}else{
					l=ll,t-=(x[s]-x[ll-1])*2;
					if(t==0&&r==s-1){
						if(b+sum[r]-sum[l-1]>=a[s])r=s;
						t=-1;
					}
				}
				d=1;
			}
		}
//		cout<<' '<<l<<' '<<r<<'\n';
		ans[_]=b+sum[r]-sum[l-1];
	}
	cout<<ans[1];
	for(int i=2;i<=q;i++)
	{
		cout<<' '<<ans[i];
	}cout<<'\n';
//	if(ans[3]==106100802)
//	{
//		cout<<n<<' '<<q<<'\n';
//		for(int i=1;i<=n;i++)
//		{
//			cout<<a[i]<<' ';
//		}cout<<'\n';
//		for(int i=1;i<=n;i++)
//		{
//			cout<<x[i]<<' ';
//		}cout<<'\n';
//		for(int i=1;i<=q;i++)
//		{
//			cout<<bb[i]<<' '<<yy[i]<<' '<<tt[i]<<'\n';
//		}
//	}
}
signed main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	for(int i=2;i<=5e5;i++)
	{
		lg[i]=lg[i>>1]+1;
	}
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		solve(i);
	}
}
/*
0 1
6 6
282935472 106100802 35366934 70733868 176834670 459770142
201559406 201559412 201559428 201559435 201559436 201559439
35366934 201559429 52
35366934 201559429 53
35366934 201559429 54
35366933 201559429 1000
35366934 201559429 1000
35366935 201559429 1000
*/
