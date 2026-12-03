#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009;
const ll MOD=1e9+7;
/*
how to decide if a seq is ok?
think of what seq [0,0,0] can go to
obviously we need to have at least one i that satisfy a[i]=i
then what? 
let's start dfs
i can't see any pattern
go to T4
why can I get only 4 pts
no no no, I am no doubt very angry
uh 8 pts
Jesus
120 lines of code -> 8pts
what a catastrophe
œ≤Ã· NOIP 2=
*/
ll cid,T;
ll n,P,a[N];
namespace souzi{
	ll L[15],R[15],X[15];
	ll b[N];
	ll p[15];
	bool vst[1145];
	ll powP[100];
	void sol(){
		powP[0]=1;
		for(ll i=1;i<=n*n;i++) powP[i]=powP[i-1]*P%MOD;
//		cout<<P<<'\n';
		ll cnt=0;
		for(ll x=1;x<=n;x++) for(ll l=1;l<=x;l++) for(ll r=x;r<=n;r++) ++cnt,L[cnt]=l,R[cnt]=r,X[cnt]=x;
		for(ll i=1;i<=cnt;i++) p[i]=i;
		{
				ll now=0;
				for(ll j=1;j<=n;j++) now=now*(n+1)+a[j];
				vst[now]=1;
//				cout<<" -> "<<now<<'\n';
		}
		do{
			for(ll i=1;i<=n;i++) b[i]=a[i];
			for(ll i=1;i<=cnt;i++){
				for(ll j=L[p[i]];j<=R[p[i]];j++) b[j]=X[p[i]];
				ll now=0;
				for(ll j=1;j<=n;j++) now=now*(n+1)+b[j];
				vst[now]=1;
//				cout<<" -> "<<now<<'\n';
			}
		}while(next_permutation(p+1,p+cnt+1));
		ll ans=0;
		for(ll i=0;i<=(n+1)*(n+1)*(n+1);i++){
			if(vst[i]){
				ll now=i;
//				cout<<now/(n+1)/(n+1)<<" "<<now/(n+1)%(n+1)<<" "<<now%(n+1)<<'\n';
				ll sum=0;
				for(ll j=1;j<=n;j++) sum+=now%(n+1),now/=(n+1);
				ans+=powP[sum],ans%=MOD;vst[i]=0;
			}
		}
		cout<<ans<<'\n';
	}
}
namespace panding{
	ll ans;
	ll b[N];
	ll c[N],L[N],R[N];
	ll powP[N];
	void dfs(ll id){
		if(id==n+1){
			for(ll i=1;i<=n;i++) c[i]=b[i];
			for(ll i=1;i<=n;i++){
				for(ll j=1;j<=n;j++){
					if(c[j-1]==n+1) L[j]=L[j-1];
					else L[j]=j;
				}
				for(ll j=n;j>=1;j--){
					if(c[j+1]==n+1) R[j]=R[j+1];
					else R[j]=j;
				}
				for(ll j=1;j<=n;j++) if(L[j]<=c[j]&&c[j]<=R[j]) c[j]=n+1;
			}
			bool flag=1;
			for(ll i=1;i<=n;i++) if(c[i]!=n+1&&c[i]!=a[i]) flag=0;
			if(flag){
				ll sum=0;
				for(ll i=1;i<=n;i++) sum+=b[i];
				ans=(ans+powP[sum])%MOD;
			}
			return;
		}
		for(ll i=0;i<=n;i++){
			b[id]=i;
			dfs(id+1);
		}
	}
	void sol(){
		powP[0]=1;
		ans=0;
		for(ll i=1;i<=n*n;i++) powP[i]=powP[i-1]*P%MOD;
		dfs(1);
		cout<<ans<<'\n';
	}
}
void solve(){
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>P;
		for(ll i=1;i<=n;i++) cin>>a[i];
		if(n<=3) souzi::sol();
		else if(n<=6) panding::sol();
		else solve();
	}
	return 0;
}
