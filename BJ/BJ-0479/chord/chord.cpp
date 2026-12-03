#include<bits/stdc++.h>
using namespace std;
#define dbg(x) cerr<<#x":"<<(x)<<' '
#define dbe(x) cerr<<#x":"<<(x)<<'\n'
#define eb emplace_back
#define ep emplace
#define endl '\n'
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
using tp=tuple<int,int>;
ll __lcm(ll a,ll b){return a*b/__gcd(a,b);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a<b)swap(a,b);
		int d=a-b;
		ll ans=1e18;
		auto work=[&](ll g){
			ll o=a%g;
			if(o!=b%g)return;
			if(o==0)ans=min(ans,__lcm(a,b));
			else ans=min(ans,__lcm(a+g-o,b+g-o));
		};
		for(int i=1;i*i<=d;i++){
			if(d%i)continue;
			work(i),work(d/i);
		}
		cout<<ans<<endl;
	}
	
	return 0;
}