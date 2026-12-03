#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5050;
int a[N],c,T,n,p,C[N];
int vis[N];
void dfs(int x,int now,int mn){
	if(vis[now]!=1){
		vis[now]=-1;
		C[now]=0;
		mn=now+1;
		dfs(x,now+1,mn);
	}
	for(int i=1;i<=n;i++){
		if(vis[i]==-1)continue;
		C[now]=i;
		if(i>now)mn=now+1;
		vis[i]=1;
		dfs(x,now+1,mn);
		vis[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(n,1,0);
	}
	return 0;
}
