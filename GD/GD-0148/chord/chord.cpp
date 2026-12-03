#include<bits/stdc++.h>
template<class T>bool chkmx(T&x, const T&v) {return x<v?x=v,1:0; }
template<class T>bool chkmn(T&x, const T&v) {return x>v?x=v,1:0; }
#define F(i,j,k) for(auto i=(j); i<=(k); i++)
#define G(i,j,k) for(auto i=(j); i>=(k); i--)
#define pb push_back
using namespace std;
using ll = long long;

const int N(0);

ll a, b;

void mian(int Ca) {
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b-a<=1) {
		cout<<a*b/__gcd(a,b)<<'\n';
		return ;
	}
	ll t=b-a;
	ll as=a*b;
	for(ll x=0; x<=(t<=1e6? t: sqrt(a+b)); x++) chkmn(as, (a+x)*(b+x)/__gcd(a+x, b+x));
	if(a<=t) chkmn(as, 2*t);
	cout<<as<<'\n';
}
int main() {
	cin.tie(0) -> sync_with_stdio(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int Ca=0, Ti=1; cin>>Ca>>Ti;
	F(i,1,Ti) mian(Ca);
	return 0;
}

