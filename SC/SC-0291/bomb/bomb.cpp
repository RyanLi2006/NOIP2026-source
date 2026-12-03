#include<bits/stdc++.h>

using namespace std;

int n, a[101], b[101];
vector<int>e[101];
int chai[101];
int wei[101];
int ans;
void check(){
	int res=0;
	int cnt=0;
	for(int i=1;i<=n;i++) if(chai[i]>0) cnt++;
	while(cnt<n){
		for(int i=1;i<=n;i++){
			int lin=0;
			for(auto v:e[i]){
				if(!chai[v]) lin++;
			}
			if(lin>1) continue;
			int x1=0,x2=0;
			for(auto v:e[i]){
				if(chai[v]) {
					if(wei[v]>x1) x2=x1, x1=wei[v];
					else if(wei[v]>x2) x2=wei[v];
				}
			}
			wei[i]=min(a[i]+x1+x2,b[i]);
			res=max(ans,wei[i]);
			chai[i]=1;
			cnt++;
		}
	}
	ans=min(ans,res);
}
void dfs(int x, int w, int r){
	if(w==0 && r==0){
		check();
		return;
	}
	chai[x]++;
	for(auto v:e[x]){
		if(chai[v]>0) continue;/*?*/
		dfs(v,w-1,r);
	}
	for(int i=1;i<=n;i++){
		dfs(i,w,r-1);
	}
	chai[x]--;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		ans=0;
		int q,u,v,w,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			chai[i]=0;
			wei[i]=0;
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			cin>>w>>r;
			ans=1e9;
			for(int i=1;i<=n;i++){
				dfs(i,w,r);
			}
			cout<<ans<<' ';
		}
	}
	
	return 0;
}