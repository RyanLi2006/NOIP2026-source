#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,C,_,a[500005],x[500005],sum[500005],ma[500005];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>_;
	while(_--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(C>=15){
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i],ma[i]=max(ma[i-1],a[i]-sum[i-1]);
			while(m--){
				int b,y,r;cin>>b>>y>>r;
				cout<<b+sum[min(upper_bound(x+1,x+n+1,y+r)-x-1,upper_bound(ma+1,ma+n+1,b)-ma-1)];
				if(m) cout<<' ';
			}
			cout<<'\n';
		}
		else{	
		a[0]=a[n+1]=1e18;
		x[0]=-1e18,x[n+1]=1e18;
		while(m--){
			int b,y,r,ll,rr;
			cin>>b>>y>>r;
			rr=upper_bound(x+1,x+n+1,y)-x,ll=rr-1;
			while(114514){
				if(a[rr]>b&&a[ll]>b) break;
				int nxt=rr;
				while(a[nxt]<=b&&x[nxt]-y<=r) b+=a[nxt++];
				if(nxt==n+1) break;
				r-=x[nxt]-y,rr=nxt;
				if(r<=0) break;
				y=x[nxt];
				nxt=ll;
				while(a[nxt]<=b&&y-x[nxt]<=r) b+=a[nxt--];
				if(!nxt) break;
				r-=y-x[nxt],ll=nxt;
				if(r<=0) break;
				y=x[nxt];
				
			}
			cout<<b;
			if(m) cout<<' ';
		}
		cout<<'\n';
		}
	}
	return 0;
}
/*0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2*/
