/*
(a + x)(b + x) / gcd(b + x,a - b)
找 a - b 的因子 d，求出使得 d | b + x 的最小 x 
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int num,T;
	cin>>num>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a < b) swap(a,b);
		ll c = a - b;
		vector<ll> v;
		for(int i=1;i * i <= c;i++){
			if(c % i == 0){
				int d1 = i,d2 = c / i;
				int x1 = b % d1 == 0 ? 0 : d1 - (b % d1),x2 = b % d2 == 0 ? 0 : d2 - (b % d2);
				v.push_back(x1);
				v.push_back(x2);
			}
		}
		ll res = a * b / __gcd(a,b);
		for(ll i : v){
			res = min(res,(a + i) * (b + i) / __gcd(a + i,b + i));
		}
		cout<<res<<'\n';
	}	
	return 0;
}
