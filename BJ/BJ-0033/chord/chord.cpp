// Thank you, OI.
#include<bits/stdc++.h>
#define pb push_back
#define popcnt __builtin_popcountll
#define debug printf("Passed line %d\n", __LINE__)

using namespace std;
typedef long long ll;
typedef vector<int> vint;
typedef pair<int, int> PII;

template<typename T> inline void read(T &x){
	x = 0; bool F = 0; char c = getchar();
	for (;!isdigit(c);c = getchar()) if (c == '-') F = 1;
	for (;isdigit(c);c = getchar()) x = x*10+(c^48);
	if (F) x = -x;
}

template<typename T1, typename ...T2> inline void read(T1 &x, T2 &...y){read(x), read(y...);}

template<typename T> inline void checkmax(T &x, const T &y){if (x<y) x = y;}

template<typename T> inline void checkmin(T &x, const T &y){if (x>y) x = y;}

ll a, b, ans, x;

inline void check(ll g){
	ll val = (a+g-1)/g;
	val *= (b+g-1)/g*g;
	checkmin(ans, val);
}

inline void solve(){
	read(a, b), ans = 2e18;
	if (a == b){printf("%lld\n", a); return;}
	x = abs(a-b);
	for (ll g = 1;g*g<=x;g++){
		if (x%g == 0){
			check(g);
			check(x/g);
		}
	}
	printf("%lld\n", ans);
}

int main(){
	// freopen("input.txt", "r", stdin); cerr << "--------------------------------------\n";
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; read(c, t); while (t--) solve();
	return 0;
}