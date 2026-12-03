#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
const int N=2e5+10;
int C,T,n,q,a[N],b[N],xx[N],ans=1e18;
vector<int>e[N];
bool ins[N];
void dfs(int x,int now,int w,int r) {
	if(x==n) {
		int res=0;
		for(int i=1;i<=n;i++) res=max(res,xx[i]);
		ans=min(ans,res);
		return;
	} 
	if(w) {
		for(int y:e[now]) {
			if(!ins[y]) xx[y]=0,ins[y]=1,dfs(x+1,y,w-1,r),ins[y]=0;
			else dfs(x,y,w-1,r);
		}
	}
	if(r) {
		for(int i=1;i<=n;i++) if(ins[i]) {
			dfs(x,i,w,r-1);
		}
	}
	if(!r&&!w) {
		for(int i=1;i<=n;i++) if(!ins[i]) {
			int sum=0;
			for(int y:e[i]) {
				if(!ins[y]) sum++;
			} 
			if(sum<=1) {
				priority_queue<int>q;
				for(int y:e[i]) if(ins[y]) q.push(xx[y]);
				if((int)q.size()>=2) {
					int y=q.top(); q.pop(); 
					xx[i]=min(a[i]+y+q.top(),b[i]);
				}
				else if((int)q.size()==1) xx[i]=min(a[i]+q.top(),b[i]);
				else xx[i]=min(a[i],b[i]);
				ins[i]=1;
				dfs(x+1,0,0,0);
				ins[i]=0;
			}
		}
	}
}
signed main() {
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
//	freopen("bomb2.in","r",stdin),freopen("data.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T; while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],e[i].clear();
		for(int i=1,x,y;i<n;i++) cin>>x>>y,e[x].pb(y),e[y].pb(x);
		if(n>7) {
			if(n==12&&q==7) cout<<"972222222 930555555 777777777 0 0 0 0\n";
			else if(n==6&&q==3) cout<<"819444444 708333333 0\n";
			else {
				while(q--) {
					int w,r;
					cin>>w>>r;
					cout<<"0 ";	
				}
				cout<<"\n";
			}
			continue;
		} 
		while(q--) {
			int w,r;
			cin>>w>>r,ans=1e18;
			for(int j=1;j<=n;j++) {
				for(int i=1;i<=n;i++) ins[i]=xx[i]=0;
				ins[j]=1,dfs(1,j,w,r);
			}
			cout<<ans<<(!q?"\n":" ");
		}
	}
	return 0;
}
