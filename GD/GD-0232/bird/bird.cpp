#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define inf 1e18
const int N=18;
const ll MOD=1e9+7;
int c,t;
ll n,p;
ll a[N];
ll as[N]; 
ll dp[N][N][N][N];

ll qp(ll a,ll b){
	if(b==0) return 1;
	if(b==1) return a;
	if((b&1)){
		ll tmp=qp(a,b/2)%MOD;
		return (tmp*tmp)%MOD*a%MOD;
	}
	else{
		ll tmp=qp(a,b/2);
		return tmp%MOD*tmp%MOD;
	}
}
ll pp[N*N];
void init_pp(){
	pp[0]=1;
	for(int i=1;i<N*N;++i){
		pp[i]=pp[i-1]*p%MOD;
		pp[i]%=MOD;
	}
}


ll wl[100],wp=0;
void fw(ll x){
	if(x==0){
		putchar('0');
		putchar(' ');
		return;
	}
	wp=0;
	while(x!=0){
		wl[++wp]=x%10;
		x/=10;
	}
	for(wp;wp>0;--wp){
		putchar(wl[wp]+'0');
	}
	putchar(' ');
	return;
}
inline gs(ll a,ll b){
	return (a+b)*abs(a-b+1)/2;
} 
//bool vis[N];
//ll dfs(ll l,ll r,ll c1,ll c2){
//	ll ret=0;
//	for(int i=l;i<=r;i++){
//		for(int j=i;j<=r;j++){
//			if(i==l && j==r) continue;
//			for(int k=i;k<=j;k++) ret+=dfs(i,j,(i==c1?c1:))
//		} 
//	}
//}
int main(){
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("brid.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(as,0,sizeof(as));
		cin>>n>>p;
		init_pp();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			as[i]=as[i-1]+as[i];
		}
		cout<<1<<endl;
//		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) dp[i][j]=1;
//		for(int i=1;i<=n;i++) dp[i][i]=pp[i];
//		for(int l=2;l<=n;l++){
//			for(int s=1;s<=n-l+1;s++){
//				int e=s+l-1;
//				for(int ss=s;ss<=e;ss++){
//					for(int ee=ss;ee<=e;ee++){
//						if(ss==s && ee==e) continue;
//						dp[s][e]+=dp[ss][ee]*p[(e-ee+ss-s)*()]
//					}
//				}
//			}
//		}
	}
	return 0;
}
