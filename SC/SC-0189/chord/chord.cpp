#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,l,r) for(int i=(l),num##i=(r);i<=num##i;++i)
#define per(i,r,l) for(itn i=(r),num##i=(l);i>=num##i;--i)
#define ML cerr<<(&M2-&M1)/1024.0/1024<<" MB\n"
#define TL cerr<<1.0*clock()/CLOCKS_PER_SEC<<" s\n"
#define fileI(x) freopen(x, "r", stdin)
#define fileO(x) freopen(x, "w", stdout)
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
bool M1;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll a,b,ans;
ll prim[1005],num[1005],cnt;
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
void Prime(ll x){
//	cerr<<"x = "<<x<<'\n';
	for(ll i=2;i*i<=x;++i)if(x%i==0){
		++cnt;
		num[cnt]=0,prim[cnt]=i;
		while(x%i==0)x/=i, ++num[cnt];
//	cerr<<"out\n";
	}
	if(x>1){
		++cnt;
		prim[cnt]=x,num[cnt]=1;
	}
}
void dfs(int u,ll sum){
	if(u==cnt+1){
		ll t=((a-1)/sum+1)*sum;
		ans=min(ans,t/gcd(t,b-a)*(t+b-a));
		return;
	}
	dfs(u+1,sum);
	rep(i,1,num[u]){
		sum*=prim[u];
		dfs(u+1,sum);
	}
}
void Solve(){
	scanf("%lld%lld",&a,&b);
	if(a==b){
		printf("%lld\n", a);
		return;
	}
	if(a>b)swap(a,b);
	cnt=0,ans=INF;
	Prime(b-a);
//	cerr<<"cnt = "<<cnt<<'\n';
	dfs(1,1LL);
	printf("%lld\n",ans);
}
bool M2;
int main(){
	fileI("chord.in");
	fileO("chord.out");
	int bianhao, T;
	scanf("%d%d",&bianhao, &T);
	while(T--)Solve();
//	printf("%lld\n", gcd(1LL,6LL));
	return 0;
}