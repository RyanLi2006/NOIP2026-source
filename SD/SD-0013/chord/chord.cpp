#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pii pair<ll,ll>
#define p_q priority_queue
#define ve vector
#define pb push_back
#define INF 0x3f3f3f3f
#define fi first
#define se second
#define endl '\n'
#define lowbit(x) (x&(-x))
namespace cute_fzj_kuai_ruarua{
	ll gcd(ll x,ll y){
		if(!y) return x;
		return gcd(y,x%y);
	}
	void solve(){
		ll x,y;
		cin>>x>>y;
		if(x==y){
			cout<<x<<endl;
			return ;
		}
		if(x>y) swap(x,y);
		ll d=y-x;
		ll ans=x*y/gcd(x,y);
		for(ll i=1;i*i<=d;i++){
			if(d%i==0){
				ll _;
				if(x%i==0) _=0;
				else _=i-x%i;
				ans=min(ans,(x+_)*(y+_)/gcd(x+_,y+_));
				if(x%(d/i)==0) _=0;
				else _=(d/i)-x%(d/i);
				ans=min(ans,(x+_)*(y+_)/gcd(x+_,y+_));
			}
		}
		cout<<ans<<endl;
	}
	void main(){
		int c,T;
		cin>>c>>T;
		while(T--) solve();
	}
}
using namespace cute_fzj_kuai_ruarua;
int main(){
//	system("fc chord6.ans chord.out");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cute_fzj_kuai_ruarua::main();
	return 0;
}

