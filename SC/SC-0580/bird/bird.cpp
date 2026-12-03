#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i, b, e) for(int i=b; i<=e; i++)
#define per(i, e, b) for(int i=e; i>=b; i--)
#define pii pair<int, int>

const int N=5e3+5, Mod=1e9+7;

int n;
ll p;
int a[N];
ll pw[N];

struct Node {
	int a[105], sum;
	bool operator< (const Node& oth) const {
		rep(i, 1, n) if(a[i]!=oth.a[i]) return a[i]<oth.a[i];
		return false;
	}
}st;

void solve() {
	cin >> n >> p;
	pw[0]=1;
	rep(i, 1, n*n) pw[i]=pw[i-1]*p%Mod;
	ll ans=0;
	queue<Node> Q;
	set<Node> s;
	st.sum=0;
	rep(i, 1, n) {
		cin >> st.a[i];
		st.sum+=st.a[i];
	}
	Q.push(st); s.insert(st); ans=(ans+pw[st.sum])%Mod;
	while(!Q.empty()) {
		Node u=Q.front(); Q.pop();
		rep(l, 1, n) rep(r, l, n) rep(x, l, r){
			Node v=u;
			rep(k, l, r) {
				v.sum=v.sum-v.a[k]+x;
				v.a[k]=x;
			}
			if(s.count(v)) continue;
			Q.push(v); s.insert(v); ans=(ans+pw[v.sum])%Mod;
		}
	}
	cout << ans << '\n';
}

/*
0 1
3 1
2 1 0
*/

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

/*
0 1
6 401096365
2 2 2 2 2 4

get 29571247

0 1
3 1
0 0 0 
*/

int main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t; cin >> c >> t;
	while(t--) solve();
	
	return 0;
} 
