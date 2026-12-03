#include<bits/stdc++.h>

using namespace std;
/*
scanf("%d", &x);
printf("%d", x);
*/
#define ll long long 
int t, r;
ll a, b, c;
ll ans;

ll gcd(ll a, ll b){
	if(b == 0){
		return a;
	}
	return gcd(b, a % b);
}

void dooit(ll x){
	ll nwa = (a + x - 1ll) / x;
	nwa *= x;
	ll nwb = nwa + c;
	ll nwans = nwa * nwb / gcd(nwa, c);
	ans = min(ans, nwans);
//	cout << x << ' ' << nwa << ' ' << nwb << ' ' << nwans << '\n';
}

void doit(){
	for(ll i = 1; i <= sqrt(c); i++){
		if(c % i == 0ll){
			dooit(c / i);
			dooit(i);
		}
	}
}
void check(){
	while(1){
		ll x, y;
		cin >> x >> y;
		cout << gcd(x, y) << '\n';
	} 
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	check();
	scanf("%d%d", &r, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a > b) swap(a, b);
		c = b - a;
		if(c == 1ll){
			printf("%lld\n", a * b);
			continue;
		}
		ans = a * b / gcd(a, b); 
		doit();
		printf("%lld\n", ans);
	}
	
	fclose(stdin);
	fclose(stdout);
	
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

0 4
1 1
1000 1
4 13
999 1000
*/
