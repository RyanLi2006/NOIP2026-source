#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define F(i,a,b) for(int i=a; i<=b; ++i)
#define F_(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define pii pair<int,int>
#define fr first
#define sc second
const int N = 2e5+10;
const ll INF = 1e18;
ll a,b,ans;
ll gcd(ll a,ll b){
	return b?gcd(b,a%b):a;
}
void calc(ll g){
	ll x = (a+g-1)/g*g, y = (b+g-1)/g*g;
	ans = min(ans, x*y/g);
}
void work(){
	cin >> a >> b;
	if (a > b) swap(a,b);
	ll c = b-a;
	if (!c){
		cout << a << "\n";
		return ;
	}
	ans = INF;
	for (ll i = 1; i <= sqrtl(c); ++i){
		if (c%i == 0){
			calc(i);
			calc(c/i);
		}
	}
	cout << ans << "\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int _; cin >> _ >> _;
	while (_--) work();
	return 0;
}
