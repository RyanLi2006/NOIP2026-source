#include<cstdio>
typedef long long ll;
const ll N=2e6+5,MOD=1e9+7;
ll c,T;
ll n,P;
ll a[N],b[N];
ll ans;
struct {
	ll nxt,v;
}s[N];
ll p[N],slen;
void push(ll u,ll v) {
	s[++slen]={p[u],v};
	p[u]=slen;
	return ;
}ll tag[N];
bool bom(ll x){
//	printf("%lld:%lld\n", x, tag[x]);
	if(tag[x]==2) return false;
	if(tag[x]==1) return true;
	tag[x]=1;
	for(ll i=p[x];i;i=s[i].nxt) if(bom(s[i].v)) return true;
	tag[x]=2;
	return false;
}void file();
void dfs(ll x){
	if(x>n){
		slen=0;
		for(ll i=1;i<=n;++i){
			p[i]=tag[i]=0;
			for(ll j=b[i];j<i;++j) push(i,j);
			for(ll j=i+1;j<=b[i];++j) push(i,j);
		}for(ll i=1;i<=n;++i) if(b[i]!=a[i]&&bom(i)) return ;
		ll add=1;
//		printf(">>> ");
		for(ll i=1;i<=n;++i){
			for(ll j=1;j<=b[i];++j){
				(add*=P)%=MOD;
			}//printf("%lld ", b[i]);
		}//puts("");
		(ans+=add)%=MOD;
		return ;
	}for(ll i=0;i<=n;++i) if(i||!a[x]) b[x]=i,dfs(x+1);
	return ;
}/* 
暴力分好低 
 
铁花飞，飘逸不残灰

//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout); 
	freopen(".in","r",stdin);
	freopen(".out","w",stdout); 
*/
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout); 
	file();
	scanf("%lld%lld", &c, &T);
	while(T--){
		scanf("%lld%lld", &n, &P);
		for(ll i=1;i<=n;++i){
			scanf("%lld", &a[i]);
		}dfs(1);
		printf("%lld\n", ans);
		ans=0;
	}
	return 0;
}void file(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	return; 
}