#include <iostream>
using namespace std;
typedef long long ll;
const ll INF=2e18;
int tid;
ll a,b;
ll result(ll t){//我们获得t后的答案是多少
	if (b%t==0){
		return a*b/t;//x=0
	}
	ll q=b%t,x=t-q;
	return (a*b+x*(a+b)+x*x)/t;
}
void solve(){
	cin >> a >> b;
	if (a<b) swap(a,b);
	if (a==b){
		cout<<a<<"\n";
		return;
	}
	ll t=a-b;
	ll ans=INF;
	for (ll i=1;i*i<=t;++i){
		if (t%i==0){
			ans=min(ans,min(result(i),result(t/i)));
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin >> tid >> T;
//	cout<<T<<'\n';
	for (int _=0;_<T;++_) solve();
	return 0;
}
//wow!
//美味的t1
//8:50吃掉！
//I'm luogu uid=1220111/890311