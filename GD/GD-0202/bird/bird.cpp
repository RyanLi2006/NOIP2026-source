#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,mod=1e9+7;
int id,T,n,p,ans,now,cnt[N+5],vis[N+5],a[10],ff[10],mi[N];
void add(int &x,int y){
	x+=y;
	if(x>=mod) x-=mod;
}
void dfs(int now){
	if(vis[now]) return;
	vis[now]=1;
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				int tem=now;
				for(int i=n;i>=1;i--) ff[i]=tem%10,tem/=10;
				for(int pp=l;pp<=r;pp++)
					ff[pp]=k;
				int nw=0;
				for(int i=1;i<=n;i++) nw=nw*10+ff[i];
				dfs(nw);
			}
		}
}
int get(int x){
	int cnt=0;
	while(x) cnt+=x%10,x/=10;
	return cnt;
}
void solve(){
	scanf("%lld%lld",&n,&p); ans=0; now=0;
	for(int i=0;i<=N;i++) vis[i]=0,cnt[i]=0;
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),now=now*10+a[i];
	mi[0]=1; for(int i=1;i<=n*n;i++) mi[i]=mi[i-1]*p%mod;
	dfs(now);
	for(int i=0;i<=N;i++){
		if(vis[i]) cnt[get(i)]++;
	}
	for(int i=0;i<=n*n;i++) add(ans,cnt[i]*mi[i]%mod);
	printf("%lld\n",ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--) solve();
	return 0;
}

