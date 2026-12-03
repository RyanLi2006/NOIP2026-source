#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 1e5 + 5;
const ll Max = 1e18;

ll c,t,a,b;

ll gcd(ll a,ll b){
	return b == 0 ? a : gcd(b,a % b);
}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	if(10 <= c && c <= 12){
		while(t--){
			cin >> a >> b;
			cout << a * b << "\n";
		}
		return 0;
	}
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a,b);
		ll len = b - a;
		if(len <= 10000){
			ll ans = (a * b) / gcd(a,b) ;
			for(int i = 1; i <= len ; i++){
				ll now =  (a + i) * (b + i) / gcd(a + i,b + i);
				ans = min(ans,now);
			} 
			cout << ans << "\n";
			continue;
		}
		if(len >= a){
			ll can = Max;
			for(ll i = 1; i * i <= len; i++){
				if(len % i == 0){
					if(i >= a) can = min(can,i);
					if(len / i >= a) can = min(can,len / i);
				}
			}
			cout << b + (can - a) << "\n";
			continue;
		}
		else{
			ll k = (a / len) + ((a % len) > 0);
			ll x = k * len - a;
			cout << (a + x) * (b + x) / gcd(a + x,b + x) << "\n";
		}
	}
	return 0;
}
/*
0 9
4 7
7 13
3 19
4 13
3 8
5 11
1 999999
1 2
2 3

0 1
900000001 999999991
the big data is so weak!
9:30 deal! point:100?

freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);

wrong data:
//			cout << len << "\n";
//			ll ans = Max;
//			for(ll i = 1; i * i <= len; i++){
//				if(len % i == 0){
//					cout << i << " " << len / i << "\n";
//					ll now = (a + i - 1) * (b + i - 1) / gcd(a + i - 1,b + i - 1);
//					cout << now << "\n";
//					ans = min(ans,now);
//					now = (a + (len / i) - 1) * (b + (len / i) - 1) / gcd(a + (len / i) - 1,b + (len / i) - 1);
//					cout << now << "\n";
//					ans = min(ans,now);
//					cout << "-----\n";
//				}
//			}
//			cout << ans << "\n";

*/

