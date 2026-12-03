#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q;
int a[N],b[N];
vector<int> v[N];
bool vis[N];
int ans=1e9;
int e[N],p[N];
void work(){
	for(int i=1;i<=n;i++) e[i]=p[i]=0;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			for(int j:v[i]){
				if(!vis[i]) ++e[i];
			}
		}
	}
	queue<int> q;
	for(int i=1;i<=n;i++){
		if(e[i]<=1&&!vis[i]) q.push(i);
	}
	while(!q.empty()){
		int t=q.front();
		q.pop();
		e[t]=0;
		int mx=0,sec=0;
		for(int i:v[t]){
			if(p[i]>mx) sec=mx,mx=p[i];
			else if(p[i]>sec) sec=p[i];
		}
		p[t]=min(a[t]+mx+sec,b[t]);
		for(int i:v[t]){
			if(!vis[i]&&e[i]>=1) --e[i];
			if(e[i]<=1) q.push(i); 
		}
	}
	int maxx=0;
	for(int i=1;i<=n;i++) maxx=max(maxx,p[i]);
	ans=min(ans,maxx);
}
void dfs(int now,int last,int resw,int resr){
	if(now==n+1||!resw){
		work();
		return;
	}
	
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			bool f1=false,f2=false;
			for(int j:v[i]){
				if(vis[j]){
					if(last==j) f1=true;
					else f2=true;
				}
			}
			if(f1){
				vis[i]=true;
				dfs(now+1,i,resw-1,resr);
				vis[i]=false;
			}
			else if(f2&&resr){
				vis[i]=true;
				dfs(now+1,i,resw-1,resr-1);
				vis[i]=false;
			}
		}
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			v[i].clear();
			vis[i]=false;
		}
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
			v[x].emplace_back(y);
			v[y].emplace_back(x);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			ans=1e9;
			for(int i=1;i<=n;i++){
				vis[i]=true;
				dfs(2,i,w,r);
				vis[i]=false;
			}
			cout<<ans<<'\n';
		} 
	}
	return 0;
}/*

*/
