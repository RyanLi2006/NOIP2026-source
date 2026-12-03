#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b;
ll d,ans;
void solve(){
	cin>>a>>b;
	d=abs(a-b);
	ans=1e18;
	if(d==0){
		cout<<a<<'\n';
		return ;
	}	
	if(d==1){
		cout<<a*b<<'\n';
		return ;
	}
	for(ll i=1;i*i<=d;i++){
		if(d%i)continue;
		ll ta=a+(a%i?i-a%i:0);
		ll tb=b+(b%i?i-b%i:0);
		ans=min(ans,ta*tb/i);
		ta=a+(a%(d/i)?(d/i)-a%(d/i):0);
		tb=b+(b%(d/i)?(d/i)-b%(d/i):0);
		ans=min(ans,ta*tb/(d/i));
	}
	cout<<ans<<'\n';
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int gunmu,T;
	cin>>gunmu>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
I love you so.
*/