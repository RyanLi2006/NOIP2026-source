//SN-0076 蒋欣晨 西安高新一中实验中学 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define lowbit(x) (x & (-x))
const int N = 1e6 + 7;

int c, t;
ll a, b;

inline ll lcm(ll a, ll b){
	return a * b / __gcd(a, b);
}

//0 <= x < b - a

inline void solve1(){
	ll ans = lcm(a, b);
	for(int x = 1; x <= b - a; x++){
		ans = min(lcm(a + x, b + x), ans);
	}
	cout<<ans<<'\n';
	return;
}

inline void solve2(){
	ll d = b - a;
	cout<<min(lcm(d * 2, d), lcm(a, b))<<'\n';
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a > b) swap(a, b);
		if(b - a <= 1 || (b % a == 0)){
			cout<<lcm(a, b)<<'\n';
			continue;
		}
		if(c >= 16 && c <= 18) solve2();
		else solve1();
	}
	return 0;
}
