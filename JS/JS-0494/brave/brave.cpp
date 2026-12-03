#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[500005],pa[500005],x[500005];
int nxt[35][500005],lst[35][500005];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pa[i]=pa[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int j=0;j<=30;j++){
		for(int i=1;i<=n;i++){
			if(a[i]<(1<<j)) lst[j][i]=lst[j][i-1];
			else lst[j][i]=i;
		}
		nxt[j][n+1]=n+1;
		for(int i=n;i>=1;i--){
			if(a[i]<(1<<j)) nxt[j][i]=nxt[j][i+1];
			else nxt[j][i]=i;
		}
	}
	while(q--){
		int b,y,r; cin>>b>>y>>r;
		int p=lower_bound(x+1,x+n+1,y)-x;
		int k=0;
		int nl=p,nr=p-1,npos=y,dir=1,trr=0;
		while(trr<=70){
			trr++; while(k<30&&(1ll<<(k+1))<=b) k++;
			// cout<<b<<" "<<nl<<" "<<nr<<" "<<npos<<" "<<dir<<"\n";
			if(dir==1){
				if(nr+1==n+1||r<x[nr+1]-npos){
					// cout<<b<<"\n";
					break;
				}
				r-=(x[nr+1]-npos);
				npos=x[nr+1];
				int jp=nxt[k][nr+1];
				if((jp==n+1)||((x[jp]-x[nr+1])>r)){
					int pos=upper_bound(x+1,x+n+1,x[nr+1]+r)-x-1;
					b+=pa[pos]-pa[nr];
					// cout<<b<<"\n";
					break;
				}
				b+=pa[jp-1]-pa[nr];
				r-=(x[jp]-x[nr+1]);
				npos=x[jp];
				nr=jp-1;
			// cout<<b<<" "<<jp<<" "<<nl<<" "<<nr<<" "<<npos<<" "<<dir<<"\n";
				if(b>=a[jp]){
					b+=a[jp];
					nr=jp;
				}
				else dir=-1;
			}
			else{
				if(nl-1==0||r<npos-x[nl-1]){
					// cout<<b<<"\n";
					break;
				}
				r-=(npos-x[nl-1]);
				npos=x[nl-1];
				int jp=lst[k][nl-1];
				if((jp==0)||((x[nl-1]-x[jp])>r)){
					int pos=lower_bound(x+1,x+n+1,x[nl-1]-r)-x;
					b+=pa[nl-1]-pa[pos-1];
					// cout<<b<<"\n";
					break;
				}
				b+=pa[nl-1]-pa[jp];
				r-=(x[nl-1]-x[jp]);
				npos=x[jp];
				nl=jp+1;
			// cout<<b<<" "<<jp<<" "<<nl<<" "<<nr<<" "<<npos<<" "<<dir<<"\n";
				if(b>=a[jp]){
					b+=a[jp];
					nl=jp;
				}
				else dir=1;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T; cin>>c>>T; while(T--) solve();
	return 0;
}