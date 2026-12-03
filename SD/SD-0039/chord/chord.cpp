#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define maxn 200005
#define INFll (long long)(1e18 + 5)
#define INFint (int)(1e9 + 5)
using namespace std;

int c,t;
ll a,b;
ll get_ans(ll x,ll y,ll gd){
	ll gx = x % gd;
	ll gy = y % gd;
	ll mr = ((gx == 0) ? 0 : gd - gx);
	gx = x + mr;
	gy = y + mr;
//	cout << gx << ' ' << gy << ' ' << gd << "\n";
	return gx / gd * gy;
}
void solve(){
	cin >> a >> b;
	if(a > b) swap(a,b);
	ll det = b - a;
	ll ans = INFll;
	if(det == 0){
		cout << a << "\n";
		return ;
	}
	for(ll i = 1;i * i <= det;++ i){
		if(det % i == 0){
			ans = min(ans,get_ans(a,b,i));
			ans = min(ans,get_ans(a,b,det / i));
		}
	}
	cout << ans << "\n";
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t --) solve();
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
