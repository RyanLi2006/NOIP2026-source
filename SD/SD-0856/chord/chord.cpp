#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=1e6+7;
int c,T,a,b;
ll gcd(ll x,ll y){
	if(x<y)return gcd(y,x);
	if(y==0)return x;
	return gcd(y,x%y);
}
ll calc(int x){
	ll aa = (a+x-1)/x,bb = (b+x-1)/x;
	aa*=x,bb*=x;
	return aa/gcd(aa,bb)*bb;
}
void solve(){
	if(a>b)swap(a,b);
	if(a==b){
		cout << a << "\n";
		return;
	}
	int d = b-a;
	ll ans = 2e18+1e9;
	for(int i = 1;i<=d/i;i++){
		if(d%i==0){
			ans=min(ans,calc(i));
			ans=min(ans,calc(d/i));
		}
	}
	cout << ans << "\n"; 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		solve();
	}
	return 0;
}

