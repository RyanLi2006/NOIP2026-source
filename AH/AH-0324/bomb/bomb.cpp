#include<bits/stdc++.h>
using namespace std;

int c,_;

int n,q;

vector<int> g[512345];

long long x,y;

bool vis[512345];

long long a[512345],b[512345];

long long minn=0x3f3f3f3f3f3f3f3f;

long long X[512345];

void check(long long No){
	if(No>minn){
		return;
	}
	bool flag=true;
	for(int i=1;i<=n;i++){
		if(vis[i]){
			continue;
		}
		flag=false;
		int cnt=0;
		int maxn=0;
		int mxn=0;
		for(int j=0;j<(int)g[i].size();j++){
			if(!vis[g[i][j]]){
				cnt++;
			}else{
				if(maxn<X[g[i][j]]){
					mxn=maxn;
					maxn=X[g[i][j]];
				}else if(mxn<X[g[i][j]]){
					mxn=X[g[i][j]];
				}
			}
		}
		if(cnt<=1){
			bool tht=vis[i];
			vis[i]=true;
			X[i]=min(a[i]+maxn+mxn,b[i]);
			check(max(No,min(a[i]+maxn+mxn,b[i])));
			X[i]=0;
			vis[i]=tht;
		}
	}
	if(flag){
		minn=min(minn,No);
	}
	return;
}

void dfs(int now,int w,int r){
	bool tht=vis[now];
	vis[now]=true;
	if(w==x&&r==y){
		check(0);
	}
	if(w<x){
		for(int i=0;i<(int)g[now].size();i++){
			dfs(g[now][i],w+1,r);
		}
	}
	if(r<y){
		for(int i=1;i<=n;i++){
			if(!vis[i])continue;
			bool flag=true;
			for(int j=0;j<(int)g[i].size();j++){
				if(!vis[g[i][j]]){
					flag=false;
					break;
				}
			}
			if(flag)continue;
			dfs(i,w,r+1);
		}
	}
	vis[now]=tht;
	return;
}

void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		cin>>x>>y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	while(q--){
		cin>>x>>y;
		minn=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				vis[j]=false;
				X[j]=0;
			}
			dfs(i,0,0);			
		}
		cout<<minn<<" ";
	}
	return;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>_;
	while(_--){
		sol();
	}
	return 0;
}
