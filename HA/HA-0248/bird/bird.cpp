#include<bits/stdc++.h>
#define siz(_) ((int)_.size())
#define pb emplace back
#define mk make_pair
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	return x*f;
}
const int N=85,mod=1e9+7;
int n,a[N];
ll p[N];
ll ans=0;
int b[N];
bool vis[N];
void cov(int i){
	if(vis[i]) return;
	vis[i]=1;
	for(int j=min(i,b[i]);j<=max(i,b[i]);j++){
		cov(j);
	}
}
inline bool chk(){
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=1;i<=n;i++){
		if(a[i]==b[i]) continue;
		cov(i);
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]) continue;
		for(int j=i+1;j<=n;j++){
			if(!vis[j]) continue;
			if(b[i]>=j&&b[j]<=i) return 0;
		}
	}
	return 1;
}
void dfs(int i,ll val){
	if(i>n){
		if(chk()) ans=(ans+val)%mod;
		return;
	}
	b[i]=a[i];
	dfs(i+1,val*p[a[i]]%mod);
	for(int j=1;j<=n;j++){
		if(a[i]==j) continue;
		b[i]=j;
		dfs(i+1,val*p[j]%mod);
	}
}
void Main(){
	n=read();p[1]=read();ans=0;
	for(int i=1;i<=n;i++) a[i]=read();
	p[0]=1;
	for(int i=1;i<=n;i++) p[i]=p[i-1]*p[1]%mod;
	dfs(1,1);
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int Cid=read(),T=read();
	while(T--) Main();
	return 0;
}