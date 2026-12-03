#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ri register int
#define rep(i,l,r) for(ri i=l;i<=r;i++)
#define per(i,r,l) for(ri i=r;i>=l;i--)
#define inl inline 
int id, q;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> id >> q;
	int ans, gc, lcm, ansi;
	while(q --){
		ans = ansi = 1e18;
		cin >> a >> b;
		gc = abs(a - b);
		rep(i, 0, gc){
			ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
		}
		cout << ans << endl;
	}
	return 0;
}
//75pts
