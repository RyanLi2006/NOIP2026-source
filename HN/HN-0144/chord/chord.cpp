#include<bits/stdc++.h>
#define def(i,a,b) for(i32 i = a;i <= b;i ++)
#define udef(i,a,b) for(i32 i = a;i >= b;i --)
#define Max(a,b) (a = a > b ? a : b)
#define Min(a,b) (a = a < b ? a : b)
#define fi first
#define se second
using namespace std;
using i32 = long long;
using i63 = long long;
using pii = pair<i32,i32>;
const i63 N = 1e5 + 5,INF = 4e18,mod = 998244353;
i32 a,b;
bool f[N];
vector<i32>p;
void init(){
	p.push_back(1);
	def(i,2,N - 5) {
		if(!f[i]) p.push_back(i);
		for(i32 j : p){
			if(i * j > N - 5) break;
			f[i * j] = 1;
			if(!(i % j)) break;
		}
	}
}
void bl(){
	i63 mi = INF;
	i32 t = b - a;
	def(x,0,t) Min(mi,(a + x) / __gcd(a + x,b + x) * (b + x));
	cout << mi << '\n';
}
void sp(){
	i32 t = b - a;
	i32 k = (a - 1) / t + 1;
	i32 na = t * k;
	i32 nb = b + na - a;
	cout << na / __gcd(na,nb) * nb << '\n';
}
void solve(){
	i32 ans = INF;
	i32 t = b - a;
	for(i32 j : p){
		if(!(t % j)){
			i32 k = (a - 1) / j + 1;
			i32 na = j * k;
			i32 nb = b + na - a;
			Min(ans,na / __gcd(na,nb) * nb);
		}
	}
	i32 k = (a - 1) / t + 1;
	i32 na = t * k;
	i32 nb = b + na - a;
	Min(ans,na / __gcd(na,nb) * nb);
	cout << ans << '\n';
}
int main(){
	ios :: sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	i32 c,_;
	cin >> c >> _;
	init();
	while(_--){
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(c <= 18 && 16 <= c) sp();
		else if(c <= 15) bl();
		else solve();
	}
	return 0;
}
