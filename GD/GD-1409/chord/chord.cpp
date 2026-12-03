#include<iostream>
using namespace std;

typedef long long lld;

lld gcd(lld a,lld b){
	return b==0 ? a : gcd(b,a%b);
}
lld lcm(lld a,lld b){
	return a/gcd(a,b)*b;
}
void solve(){
	lld a,b,t,ans;
	cin>>a>>b;
	if(a == b){
		cout<<a<<'\n';
		return;
	}
	if(a > b){
		swap(a,b);
	}
	ans = lcm(a,b);
	for(lld t = 1; t <= 10000; t++){
		ans = min(ans,lcm(a+t,b+t));
	}
	for(lld k = 2; k <= 30; k++){
		t = (b-a)/(k-1)-a;
		if(t < 0){
			continue;
		}
		ans = min(ans,lcm(a+t,b+t));
	}
	for(lld k = 1; k <= 30; k++){
		t = (b-a)*(k-1)-a;
		if(t < 0){
			continue;
		}
		ans = min(ans,lcm(a+t,b+t));
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	for(cin>>c>>T; T--; solve());
	return 0;
}