//#define NDEBUG
#include<bits/stdc++.h>
#ifdef NDEBUG
#define print(...) void()
#else
#define print(...) void(fprintf(stderr, __VA_ARGS__))
#endif
#define up(i,l,r) for (int i=l; i<=r; ++i)
#define dn(i,r,l) for (int i=r; i>=l; --i)
using namespace std; using ll = long long;
int a, b;
int gcd(int a, int b){return b==0?a:gcd(b,a%b);}
ll lcm(int a, int b){return 1ll*a*b/gcd(a,b);}
ll f(int d){
	int x=(d-b%d)%d;
	return lcm(a+x,b+x);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(0), cin.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--){
		cin >> a >> b;
		int p=abs(a-b);
		ll ans=lcm(a,b);
		for (int i=1; i*i<=p; ++i) if (p%i==0) ans=min({ans, f(i), f(p/i)});
		cout << ans << "\n";
	}
	return 0;
}