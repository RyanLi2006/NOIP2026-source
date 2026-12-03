#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
using ll = long long;
using ull = unsigned long long;
#define inf 1e18

int c,T;
bool prime(int num) {
	if (num == 2) return 1;
	if (num % 2 == 1 || num < 2) return 0;
	for (int i=1;i*i<=num;i++) {
		if (num % i == 0) return 0;
	}
	return 1;
}
void workA(ll a,ll b) {
	cout<<a * b<<endl; 
}
void workC(ll a,ll b,ll other) {
	if (a > b) swap(a,b);
	ll new_b = (2*b - a - 1) / (b - a) * (b - a);
	ll new_a = new_b - b + a;
	cout<<min(a * b,new_a * new_b / __gcd(new_a,new_b)) * other<<endl;
}
void workALL(ll a,ll b) {
	ll ans = inf;
	for (int i=0;i<=max(a,b);i++) {
		ans = min(ans,(a + i) / __gcd(a + i,b + i) * (b + i));
	}
	cout<<ans<<endl;	
}
void workB(ll a,ll b) {
	int num = abs(a - b);
	if (prime(num)) workC(a,b,1); 
	else {
		ll mid = __gcd(a,b);
		ll new_a = a / mid,new_b = b / mid;
		workC(new_a,new_b,mid);
	}
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		ll a,b;
		cin>>a>>b;
		if (a == b) {cout<<a<<endl;}
		else if (min(a,b) == 1) {cout<<max(a,b)<<endl;}
		else if (c >= 10 && c <= 12 || abs(a - b) == 1) {workA(a,b);}
		else if (c >= 13 && c <= 15) workB(a,b);
		else if (c >= 16 && c <= 18) workC(a,b,1);
		else {workALL(a,b);}
	}
	return 0;
}