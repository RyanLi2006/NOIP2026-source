#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,K=20,inf=1e15;
int n,q,a[N],s[N],x[N],lfa[N][K],rfa[N][K],lmn[N][K],rmn[N][K];
void init(){
	a[0]=a[n+1]=inf;
	lmn[0][0]=rmn[n+1][0]=inf;
	x[0]=-inf;x[n+1]=inf;
	lfa[0][0]=0;rfa[0][0]=1;
	rfa[n+1][0]=n+1;lfa[n+1][0]=n;
	for(int j=1;j<=19;j++){
		for(int i=0;i<=n+1;i++){
			int lf=lfa[i][j-1];
			lfa[i][j]=lfa[lf][j-1];
			lmn[i][j]=max(lmn[i][j-1],lmn[lf][j-1]-(s[i]-s[lf]));
			int rf=rfa[i][j-1];
			rfa[i][j]=rfa[rf][j-1];
			rmn[i][j]=max(rmn[i][j-1],rmn[rf][j-1]-(s[rf-1]-s[i-1]));
		}
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		lmn[i][0]=rmn[i][0]=a[i];
		lfa[i][0]=i-1;rfa[i][0]=i+1;
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	init();
	while(q--){
		int b,y,t;
		cin>>b>>y>>t;
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
		while(t>0){
			for(int j=19;j>=0;j--){
				int f=rfa[r][j];
				if(b>=rmn[r][j]&&t>=x[f-1]-y){
					b+=s[f-1]-s[r-1];
					t-=x[f-1]-y;
					r=f;
					y=x[f-1];
				}
			}
			t-=x[r]-y;
			y=x[r];
			if(t<0)break;
			if(b<a[r]&&b<a[l])break;
			for(int j=19;j>=0;j--){
				int f=lfa[l][j];
				if(b>=lmn[l][j]&&t>=y-x[f+1]){
					b+=s[l]-s[f];
					t-=y-x[f+1];
					l=f;
					y=x[f+1];
				}
			}
			t-=y-x[l];
			y=x[l];
			if(b<a[r]&&b<a[l])break;
		}
		cout<<b;
		if(q>0)cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;
	while(T--)solve();
	return 0;
}

