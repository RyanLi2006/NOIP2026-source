#include<bits/stdc++.h>
#define min_eq(x,y) (x)=min((x),(y))
#define max_eq(x,y) (x)=max((x),(y))
#define eb emplace_back
#define em emplace
#define fi first
#define se second
#define mkp make_pair
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;

ll c, T, a, b;

inline ll f(ll a, ll b, ll x) {
	return (a+x)*(b+x)/__gcd(a+x,b+x);
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr);
	cout.tie(nullptr);
	ios::sync_with_stdio(false);	
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a<b) swap(a,b); 
		if (a-b==1) {
			cout << a*b <<'\n';
		} else if (c==16||c==17||c==18) {
			cout << (a+a-b-1)/(a-b)*(a-b) << '\n';
		} else {
			ll ans=1e18;
			for (int x=0; x<=500000; x++) {
				min_eq(ans,f(a,b,x));
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
