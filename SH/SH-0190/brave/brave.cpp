#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,M=1e9+5;
int t,n,q,a[N],x[N],u,v,r;
bool vis[N];
int solve(int u,int v,int r){
	memset(vis,0,sizeof vis);
	int dir=1,ind=upper_bound(x,x+n+1,v)-x-1,last=0;
	int empl=ind+1,empr=ind-1;
	while(1){
		if(ind>=empl&&ind<=empr){
			if(dir>0) ind=empr;
			else ind=empl;
		}
		if(dir==1&&ind>=n) break;
		if(dir==-1&&ind<=1) break;
		int len=abs(x[ind+dir]-v);
		if(len<=r){
			r-=len;
			ind+=dir;
			v=x[ind];
			if(!vis[ind]){
				if(u>=a[ind]){
					u+=a[ind];
					vis[ind]=1;
					if(dir>0) empr=ind;
					else empl=ind;
				}
				else {
					dir=-dir;
					if(u>=last) last=a[ind];
					else return u;
				}
			}
		}else break;
	}
	return u;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) {
			cin>>x[i];
		}
		while(q--){
			cin>>u>>v>>r;
			cout<<solve(u,v,r);
			if(q!=0) cout<<' ';
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
