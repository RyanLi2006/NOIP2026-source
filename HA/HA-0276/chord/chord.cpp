#include <bits/stdc++.h>
using namespace std;
using ll =long long;
using ull=unsigned long long; 
const int inf1=1e9+7;
const ll inf2=1e18+17;
int c;
ll a,b;
ll ans;
ll gcd(ll x,ll y){
	if(y==0)return x;
	if(x<y)swap(x,y);
	return gcd(y,x%y);
}
void solve(){
	cin >> a >> b;
	ans=a/gcd(a,b)*b*1ll;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout << b << '\n';
		return ;
	}
	if(b-a==1ll){
		cout << a*b*1ll << '\n';
		return ;
	}
	ll s=b-a;
	for(ll i=1;i<=s/i;++i){
		if(s%i!=0)continue;
		ll n=s/i,m=i;
		if(n>=a){
			ans=min(ans,b-a+n);
		}
		if(m>=a){
			ans=min(ans,b-a+m);
		}
	}
	for(int i=1;i<=5e5;++i){
		ll x=a+i,y=b+i;
		ans=min(ans,x*y/gcd(x,y)*1ll);
	}
	cout << ans << '\n';
	return ;
}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _T=1;cin >> c >> _T;
	while(_T--){
		solve();
	}
	return 0;
}
