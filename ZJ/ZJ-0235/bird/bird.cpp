#include<bits/stdc++.h>
#define lon long long
using namespace std;
const int T=5;
const int N=5010;
const int mod=1e9+7;
int cc,t;
int n;
lon p;
lon a[5010];
lon s[5010];
bool cg[5010];
lon z[5010];
lon ans;
lon ksm(lon a,lon b){
	lon s=1;
	while(b){
		if(b&1) s=s*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return s%mod;
}
bool qwq;
bool vis[5010];
int xs[5010];
int txt[5010];
bool check(){
	for(int i=1;i<=n;i++) txt[i]=a[i];
	for(int i=1;i<=n;i++){
		int u=xs[i];
		if(!s[u] && txt[u]) continue ;
		if(!s[u]) continue ;
		if(txt[u]==s[u]) continue ;
		if(s[u]<u) for(int j=s[u];j<=u;j++) txt[j]=s[u];
		else for(int j=u;j<=s[u];j++) txt[j]=s[u];
	}
	for(int i=1;i<=n;i++) if(txt[i]!=s[i]) return false;
	return true;
}
void dfs2(int w){
	if(qwq) return ;
	if(w==n+1){
		if(check()) qwq=1;
		return ;
	}
	for(int i=1;i<=n;i++) if(!vis[i]){
		xs[w]=i;
		vis[i]=1;
		dfs2(w+1);
		vis[i]=0;
	}
	return ;
}
void dfs(int w,int h){
	if(w>=n+1){
		qwq=0;
		dfs2(1);
		if(qwq) ans=(ans+ksm(p,h)%mod)%mod;
		return ;
	}
	s[w]=a[w];
	dfs(w+1,h+s[w]);
	for(int i=1;i<=n;i++) if(i!=a[w]) s[w]=i,dfs(w+1,h+s[w]);
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
4(+4)
坚韧不拔,持之以恒.劳谦君子,有终吉...... 
*/
