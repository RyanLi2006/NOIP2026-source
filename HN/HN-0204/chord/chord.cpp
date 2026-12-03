#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5 + 5;
const int inf = 0x3f3f3f3f;
const ll INF = 0x3f3f3f3f3f3f3f3f;
vector<ll> num;
bool cmp(ll a, ll b) {return a > b;}
void init(ll a, ll b) {
	ll n = (ll)sqrt(a) + 5;
	for(int i = 1; i <= n; i++) {
		if(a % i == 0) {
			if(b % i == 0) num.push_back(i);
			if(b % (a / i) == 0) num.push_back(a / i);
		}
	}
	sort(num.begin(), num.end(), cmp);                                                
}
void work() {
	ll a, b;
	cin >> a >> b;
	if(a > b) swap(a, b);
	ll d = b - a;
	if(b == a) cout << a << "\n";
	else {
		ll ans = INF;
		for(int i = 1; i * i <= d; i++) {
			if(d % i == 0) {
				ll now = d / i;
				ll k1 = (a-1)/now + 1, x = k1 * now - a;
				a += x, b += x;
				num.clear();
				init(a, b);
				ans = min(ans, (b / num[0]) * a);
				a -= x, b -= x;
				
				ll k2 = (a-1)/i + 1, y = k2 * i - a;
				a += y, b += y;
				num.clear();
				init(a, b);
				ans = min(ans, (b / num[0]) * a);
				a -= y, b -= y;
			}
		}
		cout << ans << "\n";
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T = 1, c;
    cin >> c >> T;
    while(T--) {
        work();
    }
    return 0;
}
