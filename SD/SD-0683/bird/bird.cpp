#include<bits/stdc++.h>
#define endl '\n'
#define MSOD

using namespace std;
using ll = long long;

const int N = 2e5 + 5;
const ll M = 1e9 + 7;

ll pw[N], pw1[N];
bool ok[N];

ll p, ans;

int n;
int a[N];


void print(ll sm) {
	for(int i = 0 ; i < n ; i ++) {
		cout<<(sm / pw[i]) % 7<<" ";
	}
	cout<<endl;
	return;
}

ll qp(ll x, ll y) {
	ll t = 1;
	while(y) {
		if(y & 1) t *= x, t %= M;
		x *= x, x %= M, y >>= 1; 
	}
	return t;
}

void dfs(ll sm) {
	ok[sm] = true;
	int all = 0;
	for(int i = 1 ; i <= n ; i ++) all += (sm / pw[i]) % 7;
	ans += qp(p, all), ans %= M;
	for(int i = 1 ; i <= n ; i ++) {
		for(int l = 1 ; l <= i ; l ++) {
			for(int r = i ; r <= n ; r ++) {
				ll nw = (sm / pw[r + 1]) * pw[r + 1] + sm % pw[l];
				nw += (pw1[r] - (l == 0 ? 0 : pw1[l - 1])) * i;
				if(!ok[nw]) dfs(nw);
			}
		}
	}
	return;
}

void TEST() {
	cin>>n>>p;
	ll sm = 0;
	ans = 0; 
	for(int i = 0 ; i <= pw1[n] ; i ++) ok[i] = false;
	for(int i = 1 ; i <= n ; i ++) cin>>a[i], sm += a[i] * pw[i];
	dfs(sm);
	cout<<ans<<endl;
	return;
}
signed main() {
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int TC = 1, testid;
#ifdef MSOD
	cin>>testid>>TC;
#endif
	pw[0] = pw1[0] = 1;
	for(int i = 1 ; i <= 8 ; i ++) pw[i] = pw[i - 1] * 7, pw1[i] = pw1[i - 1] + pw[i];
	if(testid <= 2) while(TC --) TEST();
	return 0;
}
