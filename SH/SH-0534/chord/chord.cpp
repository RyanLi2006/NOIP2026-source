#include <bits/stdc++.h> 
using namespace std;
#define ll long long
#define N 100005
ll c, T, a, b, ans;
ll gcd(ll a, ll b){
	if(a % b == 0) return b;
	return gcd(b, a % b);
}
ll solveBF(ll a, ll b){
	if(a < b) swap(a, b);
	ll res = a * b / gcd(a, b);
	while(a < res){
		a++;
		b++;
		res = min(res, a * b / gcd(a, b));
	}
	return res;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	/*for(ll i = 1; i <= 20; i++){
		for(ll j = 1; j <= 20; j++){
			cout << solveBF(i, j) << " ";
		}
		cout << endl;
	}*/
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		cout << solveBF(a, b) << endl;
	}
	return 0;
}
