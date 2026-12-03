#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i = (a);i <= (b);i++)
#define per(i,a,b) for(int i = (a);i >= (b);i--)

using namespace std;

bool ST63D;

const int N = 5003;
const ll P = 1e9 + 7;

ll ksm(ll a,ll b){
	a %= P;
	ll res = 1;
	for(;b;b >>= 1){
		if(b & 1) res = res * a % P;
		a = a * a % P;
	}
	return res;
}

int n;
ll p;
string a;
ll ans = 0;

set< string > st;

void dfs(string b){
	if(st.find(b) != st.end()) return;
	st.insert(b);
	string nwb;
	rep(i,1,n){
		rep(l,1,i) rep(r,i,n){
//			cout << i << " " << l << " " << r << '\n';
			nwb = b;
			rep(k,l,r){
				nwb[k] = char(i + '0');
			}
			dfs(nwb);
		}
	}
}

void solve(){
	cin >> n >> p;
	a.clear();
	rep(i,1,n){
		int tt;
		cin >> tt;
		a.push_back(char(tt + '0'));
	}
	ans = 0;
	st.clear();
	a = " " + a;
	dfs(a);
	for(string str : st){
		ll sum = 0;
		rep(i,1,n){
			sum += str[i] - '0';
		}
		ans += ksm(p,sum);
	}
	ans %= P;
	cout << ans << '\n';
}

/*

0 1
1 2
0

*/

bool ED63D;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
//	if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13){
//		while(t--) solveB();
//	}else{
//		
//	}
	while(t--) solve();
//	cerr << "Time:" << (double)clock() / CLOCKS_PER_SEC << "s\n";
//	cerr << "Memory:" << abs(&ST63D - &ED63D) / 1024.0 / 1024.0 << "MB\n";
	return 0;
}

