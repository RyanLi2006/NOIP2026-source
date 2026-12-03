#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	ll b,y,r;
}Q[500010];
ll n,q,a[500010],x[500010],vis[500010],b[500010];
ll nxt[500010],pre[500010];
ll erfen(ll xxx){//ÓÒ±ßµÚÒ»¸ö 
	ll l=1,r=n,ans=n+1;
	while(l<=r){
		ll mid=(l+r)/2;
		if(x[mid]>xxx){
			ans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ans;
}
void init(){
	memset(vis,0,sizeof vis);
	for(int i=1;i<=n;i++){
		nxt[i]=i+1;
		pre[i]=i-1;
	}
	pre[1]=-1;
	nxt[n]=n+1;
}
ll dfs(ll now,ll att,ll tim,int p){
	if(tim<0||now==-1||now==n+1){
		return att;
	}
	if(att==vis[now]){
		return att;
	}
	if(att<a[now]){
		vis[now]=att;
		if(p==1)return dfs(pre[now],att,tim-abs(x[now]-x[pre[now]]),0);
		else return dfs(nxt[now],att,tim-abs(x[now]-x[nxt[now]]),1);
	}else{
		nxt[pre[now]]=nxt[now];
		pre[nxt[now]]=pre[now];
		if(p==1)return dfs(nxt[now],att+a[now],tim-abs(x[now]-x[nxt[now]]),1);
		else return dfs(pre[now],att+a[now],tim-abs(x[now]-x[pre[now]]),0);
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++){
		int b,y,r;cin>>b>>y>>r;
		Q[i]={b,y,r};
	}
	for(int i=1;i<=q;i++){
		init();
		ll rr=erfen(Q[i].y);
		if(rr==n+1||x[rr]-Q[i].y>Q[i].r){
			cout<<Q[i].b<<" ";
			continue;
		}
		cout<<dfs(rr,Q[i].b,Q[i].r-(x[rr]-Q[i].y),1)<<" ";
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
