#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll a,b;
ll ans;

void work(){
	cin>>a>>b;
	ans=2e18;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	if(b-a==1){
		cout<<a*b<<"\n";
		return;
	}
	ll t=b-a;
	if(t>5e5){
		ans = a*b;
		ll pls=t-a;
		ans = min(ans,(a+pls)*(b+pls)/__gcd(a+pls,b+pls));
		cout<<ans<<"\n";
		return;
	}
	for(ll i=0;i<=t;++i){
		ans = min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
	}
	cout<<ans<<"\n";
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int idc,T;cin>>idc>>T;
	while(T--)
		work();

	return 0;
}

