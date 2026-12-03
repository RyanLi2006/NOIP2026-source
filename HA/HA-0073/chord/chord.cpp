#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf = 2e18;
int c, t;
ll a, b;
ll cha;
ll gcd(ll a, ll b){
	if(b == 0) return a;
	return gcd(b, a % b);
}
ll lcm(ll a, ll b){
	ll res = a * b;
	res = res / gcd(a, b);
	return res;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	//不能%0！！！ 
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		cha = b - a;
//		cout<<"A:"<<cha<<'\n';
		ll ans;
		if(cha == 1 || cha == 0){//那不管咋加都是互质 | 已经相同了 
			ans = lcm(a, b);
			cout<<ans<<'\n';
		}
		else{
			if(a <= cha){ //a是cha的因数 
				if(cha % a == 0){ //当前两个数已经是倍数关系了 
					ans = lcm(a, b);
					cout<<ans<<'\n';
				}
				else{ //找cha的第一个大于a的因数 
					ans = inf;
					for(int i = 2;i * i <= cha;i++){
						if(cha % i == 0){
							if(i >= a){
								ans = min(ans, b + (i - a));
							}
							if((cha / i) >= a){
								ans = min(ans, b + ((cha / i) - a));
							}
						}
					}
					ans = min(ans, b + (cha - a));
					cout<<ans<<'\n';
				}
			}
			else{ //cha是a的因数
//				cout<<23487823942<<endl; 
				if(a % cha == 0){
					ans = lcm(a, b);
//					cout<<32423423<<endl;
					cout<<ans<<'\n';
				}
				else{
					ll k = 1;
					while(cha * k < a){
						k++;
					}
					cha = cha * k; 
					b = b + (cha - a);
					a = cha;
					ans = lcm(a, b);
					cout<<ans<<'\n';					
				}
			}
		}
	}
}
//9:23
/*
0 1
900000001 999999991
10999998900
*/
