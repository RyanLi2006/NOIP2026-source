#include<bits/stdc++.h>
#define int long long
#define inf 1000000000000000000ll
#define N 500005
using namespace std;
int id,n,m,a[N],x[N],pre[N],suf[N],st1[20][N],st2[20][N],Log[N];
int query1(int l,int r)
{
	int k=Log[r-l+1];
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
int query2(int l,int r)
{
	int k=Log[r-l+1];
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n+1;i++) cin>>a[i];
	for(int i=2;i<=n+1;i++) cin>>x[i];
	x[1]=-inf,a[1]=inf;
	x[n+2]=inf,a[n+2]=inf;
	n+=2;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];

	for(int i=1;i<=n;i++) st1[0][i]=pre[i]-2*pre[i-1],st2[0][i]=suf[i]-2*suf[i+1];

	for(int j=1;(1<<j)<=n;j++) for(int i=1;i+(1<<j)-1<=n;i++) st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<j-1)]),st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<j-1)]);

	while(m--)
	{
		int b,y,t;
		cin>>b>>y>>t;
		int R=lower_bound(x+1,x+n+1,y)-x,L=R-1;
		// cout<<"[ddd] "<<L<<" "<<R<<endl;
		while(1)
		{
			int l=R,r=n,mid,res=-1;
			bool ok=0;

			// cout<<"[now] "<<res<<" "<<t<<" "<<y<<" "<<b<<" "<<R<<endl;
			while(l<=r)
			{
				mid=l+r+1>>1;
				if(x[mid]-y<=t&&b-pre[R-1]>=query1(R,mid)) l=mid+1,res=mid;
				else r=mid-1;
			}
			if(res!=-1)
			{
				b+=pre[res]-pre[R-1];
				t-=x[res+1]-y;
				y=x[res+1];
				R=res+1;
				ok=1;
			}
			else t-=x[R]-y,y=x[R];
			if(t<0) break;
			// cout<<"[now] "<<res<<" "<<t<<" "<<y<<" "<<b<<endl;
			l=1,r=L,res=-1;
			while(l<=r)
			{
				mid=l+r>>1;
				if(y-x[mid]<=t&&b-suf[L+1]>=query2(mid,L)) r=mid-1,res=mid;
				else l=mid+1;
			}
			if(res!=-1)
			{
				b+=suf[res]-suf[L+1];
				t-=y-x[res-1];
				y=x[res-1];
				L=res-1;
				ok=1;
			}
			else t-=x[L]-y,y=x[L];
			if(t<0) break;
			if(!ok) break;
			// break;
		}
		cout<<b;
		if(m) cout<<" ";
	}
	cout<<"\n";
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++) Log[i]=Log[i>>1]+1;
	int t;
	cin>>id>>t;
	while(t--) solve();
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/