#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

constexpr int mod=998244353;

void veradd(int& a,int b){
	a+=b;
	if(a>=mod){
		a-=mod;
	}
}

int add(int a,int b){
	veradd(a,b);
	return a;
}

void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	int delta=abs(a-b);
	vector<int> testans;
	for(int i=1;i*i<=delta;i++){
		if(delta%i==0){
			testans.push_back(i);
			testans.push_back(delta/i);
		}
	}
	ll ans=1ll*a*b;
	for(auto i:testans){
		ll ta=i*((a+i-1)/i);
		ll tb=i*((b+i-1)/i);
		ans=min(ans,ta*tb/i);
	}
	cout<<ans<<"\n";
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
}

