#include <bits/stdc++.h>
//#include <set>
using namespace std;
using ll = long long;
int c,t,n,p,x;
set<vector<int> > st;
const ll P = 1e9 + 7;
ll ans;
ll qpow(ll a,ll b){
	if (!b) return 1;
	ll son = qpow(a,b >> 1);
	if (b & 1) return son * son % P * a % P;
	return son * son % P;
}
vector<int> a;
void dfs(vector<int> x){
	if (st.count(x)) return;
	st.insert(x);
	auto cpy = x;
	for (int i = 1;i <= n;++i)
		for (int l = 1;l <= i;++l){
			x = cpy;
			for (int j = l;j < i;++j) x[j] = i;
			for (int r = i;r <= n;++r){
				x[r] = i;
				dfs(x);
			}
		}
}
int sum(vector<int> x){
	int t = 0;
	for (int c:x) t += c;
	return t;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--){
		a.clear();st.clear();
		a.emplace_back(0);
		cin >> n >> p;
		for (int i = 1;i <= n;++i){
			cin >> x;
			a.emplace_back(x);
		}
		dfs(a);ans = 0;
		for (auto c:st) ans = (ans + qpow(p,sum(c))) % P;
		cout << ans << '\n';
	}
	return 0;
}