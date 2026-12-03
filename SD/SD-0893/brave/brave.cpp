#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+86;
int c,t;
int n,q,b,y,r,a[N],x[N],cnt[N],vis[N];
int xl,xr;
void solve(int c1,int c2,int c3,int f){
	if(c2>n||c3<0||c2<1){
		return;
	}
	if(f==1){
		if(c1>=a[c2]){
			xr=max(xr,c2);
			if(vis[c2]==0) b+=a[c2];
			vis[c2]=1;
			solve(c1+a[c2],c2+1,c3-(x[c2+1]-x[c2]),1);
		}
		else{
			if(vis[c2]) return;
			vis[c2]=1;
			solve(c1,xl,c3-(x[c2]-x[xl]),0);
		}
	}
	else{
		if(c1>=a[c2]){
			if(vis[c2]==0) b+=a[c2];
			vis[c2]=1;
			xl=min(xl,c2);
			solve(c1+a[c2],c2-1,c3-(x[c2]-x[c2-1]),0);
		}
		else{
			if(vis[c2])return;
			vis[c2]=1;
			solve(c1,xr,c3-(x[xr]-x[c2]),1);
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			cnt[i]=cnt[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				vis[i]=0;
			}
			cin>>b>>y>>r;
			if(y>=x[n]){
				cout<<b<<endl;
				continue;
			}
			int u=lower_bound(x+1,x+1+n,y)-x;
			xl=u-1,xr=u;
			solve(b,u,r-x[u]+y,1);
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
