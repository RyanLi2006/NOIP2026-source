#include<bits/stdc++.h>
#define ll long long
using namespace std;

void solve(){
	ll a,b;
	cin >> a >> b;
	if(a<b) swap(a,b);
	if(a==b){
		cout << a << '\n';
		return;
	}
	if(b==1){
		cout << a << '\n';
		return; 
	}
	ll ans=a*b/__gcd(a,b);
	for(ll i=1;i*i<=a-b;i++){
		if((a-b)%i==0){
			ll x=(a-1)/i+1;
			ll y=(b-1)/i+1;
			x*=i;
			y*=i;
			ans=min(ans,x*y/__gcd(x,y));
			x=(a-1)/((a-b)/i)+1;
			y=(b-1)/((a-b)/i)+1;
			x*=((a-b)/i);
			y*=((a-b)/i);
			ans=min(ans,x*y/__gcd(x,y));
		}
	}
	cout << ans << '\n';
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	int c,t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
/*
AeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5x
int mian()int mian()int mian()int mian()int mian()int mian()int mian()int mian()
define int long long
define int long long
define int long long
define int long long
define ll int
define ll int
1145141919810
return 1;
*/ 
