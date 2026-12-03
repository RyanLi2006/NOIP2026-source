#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int C,t,n,p,a[10],P[40],b[10],c[10],ans,s[120000],d[120000],idx;
vector<int>e[120000];
queue<int>q;
int id(int a[]){
	int ans=0;
	for(int w=1;w<=n;w++)ans=(n+1)*ans+a[w];
	return ans;
}
void dfs(int i){
	if(i==n){
		idx++;
		int t=id(b);
		for(int w=1;w<=n;w++)s[t]+=b[w];
		for(int w=1;w<=n;w++)for(int x=w;x<=n;x++)for(int y=w;y<=x;y++){
			for(int z=1;z<=n;z++)c[z]=(z<w||z>x)?b[z]:y; 
			e[t].push_back(id(c));
		}
		return;
	}
	for(int w=0;w<=n;w++)b[i+1]=w,dfs(i+1);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--){
		scanf("%d%d",&n,&p),P[0]=1,ans=idx=0;
		for(int w=1;w<=n*n;w++)P[w]=1ll*P[w-1]*p%mod;
		for(int w=1;w<=n;w++)scanf("%d",&a[w]);
		dfs(0);
		q.push(id(a)),d[id(a)]=1;
		while(q.size()){
			int k=q.front();q.pop(),ans=(ans+P[s[k]])%mod;
			for(int w:e[k])if(!d[w])d[w]=1,q.push(w);
		}
		for(int w=0;w<=idx;w++)e[w].clear(),d[w]=s[w]=0;
		printf("%d\n",ans);
	}
	return 0;
}
