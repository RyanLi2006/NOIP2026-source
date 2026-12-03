#include<bits/stdc++.h>
namespace zhang_jinghan{
using namespace std;

typedef long long ll;
const ll INF=5e18;

vector<ll> GetNum(ll x){
	vector<ll> res;
	for(ll i=1;i*i<=x;i++){
		if(x%i!=0)continue;
		res.push_back(i);
		res.push_back(x/i);
	}
	return res;
}

ll GCD(ll a,ll b){
	if(b==0)return a;
	return GCD(b,a%b);
}

void Solve(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a<b)swap(a,b);
	vector<ll> vec=GetNum(a-b);
	ll ans=INF;
	for(ll i:vec){
		ll x=(a+i-1)/i*i-a;
		ans=min(ans,(a+x)/GCD(a+x,b+x)*(b+x));
	}
	cout<<ans<<'\n';
	return;
}

int Main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)Solve();
	return 0;
}
}

int main(){
	return zhang_jinghan::Main();
}
