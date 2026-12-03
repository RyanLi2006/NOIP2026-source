#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;
int id,T;
ll my_gcd(ll a,ll b){
	if(b == 0) return a;
	else return my_gcd(b,a % b);
}
ll my_lcm(ll a,ll b){
	return (a * b) / my_gcd(a,b);
}
ll mn;
ll cnt;
ll my_f(ll k,ll a){
	if(a % k == 0) return a / k;
	else return (a / k) + 1ll;
}
void solve(){
	for(ll i = 1;i * i <= cnt;i++){
		if(cnt % i == 0){
			ll mn_x = my_f(i,a);
			ll my_lst_a = mn_x * i;
			ll my_lst_b = ((cnt / i) + mn_x) * i;
			mn = min(mn,my_lcm(my_lst_a,my_lst_b));
			mn_x = my_f(cnt / i,a);
			my_lst_a = mn_x * (cnt / i);
			my_lst_b = (i + mn_x) * (cnt / i);
			mn = min(mn,my_lcm(my_lst_a,my_lst_b));
		}
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> id >> T;
	while(T--){
		cin >> a >> b;
		if(a > b) swap(a,b);
		mn = my_lcm(a,b);
		cnt = b - a;
		if(a == b){
			cout << a << '\n';
		}else{
			solve();
			cout << mn << '\n';
		}
	}
}
