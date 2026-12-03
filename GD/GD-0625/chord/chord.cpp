#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N = 2e5 + 10; 
const ll INF = 1e18;
const ll mod = 1e9 + 7;

int c , t;
ll a , b;

int main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a < b) swap(a , b);
		ll k = a - b , x = 0 , ans = a * b / __gcd(a , b);
		for(ll i = 1 , j ; i * i <= k ; i++){
			if(k % i != 0) continue;
			if(i >= b) x = i - b;
			else x = i - (b % i);
			ans = min(ans , (a + x) * (b + x) / __gcd(a + x , b + x));
			j = k / i;
			if(j >= b) x = j - b;
			else x = j - (b % j);
			ans = min(ans , (a + x) * (b + x) / __gcd(a + x , b + x));
		}
		cout << ans << '\n';
	}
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
