//SN-0237 刘益铭 西安高新区第三初级中学
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007

const int N = 5e3 + 5;

int C,T,n,p,a[N],ans;

string s;

map<string,bool> vis;

ll fpow(ll a,ll b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

ll val(string t) {
	ll cnt = 0;
	for(int i = 1;i<t.size();i++) cnt += (t[i] - '0');
	return fpow(p,cnt);
}

void bfs() {
	queue<string> q;
	q.push(s);
	vis.clear();
	vis[s] = true;
	while(!q.empty()) {
		string t = q.front();
		q.pop();
		ans = (ans + val(t)) % mod;
		for(int i = 1;i<=n;i++) {
			for(int l = 1;l<=i;l++) {
				for(int r = i;r<=n;r++) {
					string nxt = " ";
					for(int j = 1;j<l;j++) nxt += t[j];
					for(int j = l;j<=r;j++) nxt += char(i + '0');
					for(int j = r+1;j<=n;j++) nxt += t[j];
					if(!vis[nxt]) q.push(nxt),vis[nxt] = true;
				}
			}
		}
	}
}

void solve() {
	cin >> n >> p;
	s = "",ans = 0;
	for(int i = 1;i<=n;i++) {
		cin >> a[i];
		s = s + char(a[i] + '0');
	}
	s = ' ' + s;
	bfs();
	cout << ans << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
