#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define scan(n,m) scanf("%lld%lld",&n,&m)
#define sc(n) scanf("%lld",&n)
#define put(ans) printf("%lld\n",ans)
#define print(n) printf("%lld ",n)
#define ed puts("")
const int inf=1e18;
const int N=5e5+100,mod=1e9+7;
int n,m,k,t,ans,cnt,x,y,a[N],b[N],q;
int T=1;
void solve(){
	scan(n,q);
	a[1]=a[2]=1,a[3]=2;
	rep(i,4,1000000){
		a[i]=a[i-1]+a[i-2];
		if(a[i]>=1e9) {
			print(i);break;
		}
	}
}
signed main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	sc(T),sc(T);
	while(T--){
		solve();
	}
	
	
	
	return 0;
}