#include<bits/stdc++.h>
#define REP(i,a,b) for(int i=(a);i<=(b);i++)
#define DEP(i,a,b) for(int i=(a);i>=(b);i--)
#define REPc(i,a,b,c) for(int i=(a);i<=(b);i+=(c))
#define DEPc(i,a,b,c) for(int i=(a);i>=(b);i-=(c))
#define MOD(a) (((a)%mod+mod)%mod)
#define ADD(a,b) (a)=(mod+(a)+(b))%mod
#define SUB(a,b) (a)=(mod+(a)-(b))%mod
#define MUL(a,b) (a)=(1ll*(a))*((b)%mod)%mod
#define MIN(a,b) (a)=min((a),(b))
#define MAX(a,b) (a)=max((a),(b))
#define ALL(a) (a).begin(),(a).end()
#define SZ(a) ((int)(a).size())
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define fi first
#define se second
#define INF 2000000000000000000
using namespace std;
namespace WuJy{
	ll solve(ll a,ll b,ll d){
		ll x=(d-b%d)%d;
		return(a+x)*(b+x)/d;
	}
	void main(int IdX){
		ll a,b;
		cin>>a>>b;
		if(a==b)return cout<<a<<'\n',void();
		if(a<b)swap(a,b);
		ll t=a-b,ans=INF,x;
		REP(i,1,t/i)if(t%i==0)
			MIN(ans,solve(a,b,i)),
			MIN(ans,solve(a,b,t/i));
		cout<<ans<<'\n';
	}
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T=1;cin>>c>>T;
	while(T--)WuJy::main(c);
	return 0;
}
