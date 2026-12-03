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
const int N=3e5+100,mod=1e9+7;
int n,m,k,t,ans,cnt,x,y,a[N],b[N];
int T=1;
void solve(){
	scan(x,y);
	if(x>y) swap(x,y);
	y=y-x;
	ans=inf;
	if(!y) ans=x;
	
	for(int i=1;i*i<=y;i++){
		if(y%i==0){
			k=i;
			t=0;
			if(x%k!=0){
				t=k-x%k;
			}
			cnt=(x+t)/k*(x+t+y);
			ans=min(ans,cnt);
			if(y/k!=k){
				k=y/k;
				t=0;
				if(x%k!=0){
					t=k-x%k;
				}
				
				cnt=(x+t)/k*(x+t+y);
				ans=min(ans,cnt);
				
			}
		}
	}
	
	
	put(ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	sc(T),sc(T);
	while(T--){
		solve();
	}
	
	
	
	return 0;
}