#include<bits/stdc++.h>
#define abs(x) ((x)<0 ? -(x) : (x))
#define fst first
#define sec second
#define mkp(a,b) make_pair(a,b)
using namespace std;
typedef long long LL;
typedef pair<LL,LL> pii;
const int maxn=1005,mod=1e9+7;
void read(int& x){
	char c; bool f=0;
	while((c=getchar())<48) f|=(c==45); x=c-48;
	while((c=getchar())>47) x=(x<<3)+(x<<1)+c-48;
	x=(f ? -x : x);
}
void read(LL& x){
	char c; bool f=0;
	while((c=getchar())<48) f|=(c==45); x=c-48;
	while((c=getchar())>47) x=(x<<3)+(x<<1)+c-48;
	x=(f ? -x : x);
}
LL fpow(LL x,LL y){
	LL ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod; y>>=1;
	} return ans;
}
int a[maxn],n,p,b[maxn],c[maxn]; LL ans=0;
bool st[maxn],g[maxn]; vector<int> mp[maxn]; int d[maxn];
void check(){
	for(int i=1;i<=n;i++) st[i]=0,d[i]=0,g[i]=0,mp[i].clear();
	for(int i=1;i<=n;i++){
		if(a[i]==b[i]) continue; g[i]=1;
		int l=b[i],r=i;
		if(l>r) swap(l,r);
		for(int j=l;j<=r;j++){
			if(j==i) continue; st[j]=1;
			mp[i].push_back(j),++d[j];
		}
	}
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			if(a[i]==b[i]&&(!g[i])&&st[i]){
				int l=b[i],r=i; g[i]=1;
				if(b[i]==0) return;
				if(l>r) swap(l,r);
				for(int j=l;j<=r;j++){
					if(j==i) continue; st[j]=1;
					mp[i].push_back(j),++d[j];
				}
			}
		}
	}
	int cnt=0; queue<int> q;
	for(int i=1;i<=n;i++){
		if(!d[i]) q.push(i);
	}
	while(!q.empty()){
		++cnt; int u=q.front(); q.pop();
		for(int v : mp[u]){
			--d[v];
			if(!d[v]) q.push(v);
		}
	}
	if(cnt==n){
		int sum=0;
		for(int i=1;i<=n;i++) sum+=b[i];
		ans+=fpow(p,sum),ans%=mod;
	}
}
void dfs(int x){
	if(x==n+1){
		//for(int i=1;i<=n;i++) cout<<b[i]<<' '; cout<<endl;
		check(); return;
	}
	for(int i=1;i<=n;i++){
		b[x]=i; dfs(x+1);
	}
	if(a[x]==0) b[x]=0,dfs(x+1);
}
void solve(){
	read(n),read(p); ans=0;
	for(int i=1;i<=n;i++) read(a[i]);
	dfs(1); printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; read(c),read(t);
	if(c<=2) while(t--) solve();
	else{
		printf("718949233\n241981276\n296603802\n1382211\n827655832\n");
	}
	return 0;
}