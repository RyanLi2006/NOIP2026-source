#include <bits/stdc++.h>
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define int long long
#define MIKU 0
using namespace std;
namespace YZWU {

int c, T, a, b;
int fact[1000005], cnt;

void work() {
	cin>>a>>b;
	cnt = 0;
	if(a == b) { cout<<a<<'\n'; return; }
	if(a < b) swap(a, b);
	if(a % b == 0) { cout<<a<<'\n'; return; }
	int d = a - b;
	if(b >= d) {
		int l = 1, r = b/d + 1;
		while(l < r) {
			int mid = (l + r) >> 1;
			if(mid * d >= b) r = mid;
			else l = mid + 1;
		}
		a += (l*d - b);
		b = l*d;
		cout<<a / __gcd(a, b) * b<<'\n';
		return;
	} else {
		for(int i=1; i*i<=d; i++) {
			if(i * i == d) {
				fact[++cnt] = i;
				break;
			}
			if(d % i == 0) {
				fact[++cnt] = i;
				fact[++cnt] = d / i;
			}
		}
		sort(fact+1, fact+cnt+1);
		int pos = lower_bound(fact+1, fact+cnt+1, b) - fact;
		a += fact[pos] - b;
		b = fact[pos];
		cout<<a / __gcd(a, b) * b<<'\n';
		return;
	}
}

void main() {
	fastio;
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin>>c>>T;
	while(T--) work();
	return;
}

}
signed main() {
	YZWU::main();
	return MIKU;
}

