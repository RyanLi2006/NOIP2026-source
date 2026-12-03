//zzq SN-0214 tyz 张之奇 西安市铁一中学 
#include <bits/stdc++.h>
using namespace std;

int cas;

namespace work1{
	const int maxn=5e5+5;
	long long n,Q;
	long long a[maxn],x[maxn];

	void solve(){
		cin>>n>>Q; 
		for (int i=1;i<=n;i++)	cin>>a[i];
		for (int i=1;i<=n;i++)	cin>>x[i];
		while (Q--){
			long long d,y,r; cin>>d>>y>>r;
			int rr=upper_bound(x+1,x+n+1,y)-x,ll=rr-1,now=1;
			while (r){
				if (a[rr]>d&&a[ll]>d)	break;
				if (now){
					if (rr==n+1)	break;
					if (x[rr]-y>r)	break;
					r-=(x[rr]-y);y=x[rr];
					if (a[rr]<=d)	d+=a[rr],rr++;
					else	now=0;
				}
				else {
					if (ll==0)	break;
					if (y-x[ll]>r)	break;
					r-=(y-x[ll]);y=x[ll];
					if (a[ll]<=d)	d+=a[ll],ll--;
					else	now=1;
				}
			}
			cout<<d<<(Q?" ":"\n");
		}
	}
}

//namespace work2{
//	const int maxn=5e4+5;
//	const int maxai=31;
//	long long n,Q;
//	long long a[maxn],x[maxn];
//	int f[maxn][maxai][52],g[maxn][maxai][52];
//	long long h[maxn][maxai][52];
//
//	void solve(){
//		cin>>n>>Q;x[0]=x[1];x[n+1]=x[n];
//		for (int i=1;i<=n;i++)	cin>>a[i];
//		for (int i=1;i<=n;i++)	cin>>x[i];
//		for (int i=1;i<=n;i++)
//		for (int j=1;j<=30;j++){
//			if (a[i]<=j){f[i][j][0]=i+1; g[i][j][0]=a[i]; h[i][j][0]=x[i+1]-x[i];}
//			else {f[i][j][0]=i-1; g[i][j][0]=0; h[i][j][0]=x[i]-x[i-1];}
//		}
//		for (int k=1;k<=51;k++)
//		for (int i=1;i<=n;i++)
//		for (int j=1;j<=30;j++){
//			int nxtf=f[i][j][k-1],nxtg=min(j+g[nxtf][j][k-1],30ll);
//			f[i][j][k]=f[nxtf][nxtg][k-1];
//			g[i][j][k]=g[i][j][k-1]+g[nxtf][nxtg][k-1];
//			h[i][j][k]=h[i][j][k-1]+h[nxtg][nxtg][k-1];
//		} 
//		while (Q--){
//			long long d,y,r; cin>>d>>y>>r;
//			int dd=min(d,30ll);
//			int now=upper_bound(x+1,x+n+1,y)-x;
//			for (int k=51;k>=0;k--){
//				if (now==0||now==n+1)	break;
//				if (r>=h[now][dd][k]){
//					r-=h[now][dd][k];
//					d+=g[now][dd][k];
//					now=f[now][dd][k];
//					dd=min(d,30ll);
//				}
//			}
//			cout<<d<<(Q?" ":"\n");
//		}
//	}
//}

namespace work3{
	const int maxn=5e5+5;
	long long n,Q;
	long long a[maxn],x[maxn];
	long long sum[maxn],mx[maxn];
	
	void solve(){
		cin>>n>>Q;
		for (int i=1;i<=n;i++)	cin>>a[i],sum[i]=sum[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-sum[i-1]);
		for (int i=1;i<=n;i++)	cin>>x[i];
		while (Q--){
			long long d,y,r; cin>>d>>y>>r;
			int rr=upper_bound(x+1,x+n+1,y+r)-x-1;
			int ans=upper_bound(mx+1,mx+rr+1,d)-mx-1;
			cout<<d+sum[ans]<<(Q?" ":"\n");
		}
	}
}

void solve(){
	if (cas<=9)	work1::solve();
//	else if (10<=cas&&cas<=12)	work2::solve();
	else if (15<=cas&&cas<=17)	work3::solve();
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T; for (cin>>cas>>T;T--;)
	solve();
	return 0;
}
