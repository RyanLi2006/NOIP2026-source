#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll lcm_(ll a,ll b){
    return a * b / __gcd(a,b);
}
void main1(){
	ll A,B;cin >> A >> B;
	ll a = min(A,B),b = max(A,B),dis = b - a;
	if (A == B){
		cout << A << '\n';return ;
	}
	if (b % a == 0){
		cout << b << '\n';return ;
	}
	ll ans = LLONG_MAX;
	for (int i = 1;i*i <= dis;i++){
		ll mul,i2 = dis/i,mul2;
		if (a%i == 0)mul = a / i;
		else mul = (a+i) / i;
		if (a%i2 == 0)mul2 = a / i2;
		else mul2 = (a+i2) / i2;
		ll y = mul*i,y2 = mul2*i2;
		ll BX = y+dis, BX2 = y2+dis;
		ll cur_ans = min(lcm_(y,BX),lcm_(y2,BX2));
		ans = min(ans,cur_ans);
	}
	cout << min(ans,lcm_(A,B)) << '\n';
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ll c,t;cin >> c >> t;
	while (t--){
		main1();
	}
	return 0;
}
// myd
