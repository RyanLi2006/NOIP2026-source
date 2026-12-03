#include<bits/stdc++.h>
using namespace std;
#define sc cerr
#define rep(i,l,r) for(auto i=(l);i<=(r);i++)
#define irep(i,l,r) for(auto i=(l);i>=(r);i--)
#define qlog(x) {sc<<#x<<" = "<<(x)<<"\n";}
#define qloga(a,l,r) {sc<<#a<<": "; rep(I,l,r){sc<<a[I]<<" ";} sc<<"\n";}
#define qlogS(a) {sc<<#a<<": "; for(const auto &I:(a)){sc<<I<<" ";} sc<<"\n";}
typedef long long ll;

constexpr int M=1e9+7, N=5009;
int n,p;
ll qpow(ll a,ll b){
	ll ans=1;
	for(;b;b>>=1,(a*=a)%=M)if(b&1)(ans*=a)%=M;
	return ans;
}
int a[N],b[N];
ll ans=0;

bool check(){
	rep(S,0,(1<<n)-1){
		bool flg=0;
		rep(i,1,n)if((S>>(i-1)&1) && a[i]!=b[i]){ flg=1; break; }
		rep(i,1,n)if((~S>>(i-1)&1) && b[i]==0){ flg=1; break; }
		if(flg)continue;

		bool ok=1;
		rep(i,1,n)if(ok)rep(j,i+1,n)if(ok){
			if(S>>(i-1)&1)if(~S>>(j-1)&1){
				if(b[j]<=i)ok=0;
			}
			if(~S>>(i-1)&1)if(S>>(j-1)&1){
				if(b[i]>=j)ok=0;
			}
			if(~S>>(i-1)&1)if(~S>>(j-1)&1){
				if(b[i]>b[j] && i>=b[j] && j<=b[i]){
					ok=0;
				}
			}
		}
		if(ok){
			return 1;
		}
	}
	return 0;
}

void dfs(int i){
	if(i>n){
		if(check()){
			//qloga(b,1,n);
			ans+=qpow(p,accumulate(b+1,b+1+n,0LL));
			ans%=M;
		}
		return;
	}
	rep(j,0,n){
		b[i]=j;
		dfs(i+1);
	}
}

ll solve(){
	ans=0;
	cin>>n>>p;
	rep(i,1,n)cin>>a[i];
	dfs(1);
	return ans%M;
}

signed main(){
	(void)!freopen("bird.in","r",stdin);
	(void)!freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int C,T; cin>>C>>T; while(T--)cout<<solve()<<"\n";
}
