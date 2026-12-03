#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=2e5+5;
int n,q;
vector<int>V[maxn];
int flag[maxn];
int ans=2e9;
int a[maxn];
int b[maxn];
void dfs2(int x){
	priority_queue<int>q;
	if(x==0){
		for(int i=1;i<=n;i++){
			
		}
	}
	for(int i=1;i<=n;i++){
		if(flag[i]==0){
			int cnt=0;
			for(auto v:V[i]){
				if(flag[v]==0){
					cnt++;
				}
				else{
//					q.push(
				}
			}
			if(cnt<=1){
				flag[i]=1;
				dfs2(x-1);
			}
		}
	}
}
void dfs(int now,int w,int r){
	if(w==0&&r==0){
		int cnt=0;
		for(int i=1;i<=n;i++){
			if(flag[i]==0)cnt++;
		}
		dfs2(cnt);
	}
	for(int i=1;i<=n;i++){
		if(flag[i]){
			dfs(i,w,r-1);
		}
	}
	for(auto v:V[now]){
		if(flag[v]==0){
			flag[v]=1;
			dfs(v,w-1,r);
			flag[v]=0;
		}
		else dfs(v,w-1,r);
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		V[i].clear();
		cin>>a[i]>>b[i];
	} 
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		V[u].push_back(v);
		V[v].push_back(u);
	}
	sort(b+1,b+1+n);
	while(q--){
		int w,r;
		cin>>w>>r;
		ans=2e9;
		cout<<b[n]<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}

	return 0;
}

