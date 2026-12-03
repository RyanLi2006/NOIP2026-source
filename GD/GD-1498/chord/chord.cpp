#include<bits/stdc++.h>
#define int long long
#define deb(x) cerr << #x << " : " << x << endl
#define fastio() ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0) 
#define infile(x) freopen(#x".in", "r", stdin)
#define outfile(x) freopen(#x".out", "w", stdout)
#define File(x) infile(x), outfile(x)
using namespace std;
const int N = 2e5 + 30;
bool st[N];
int prime[N] ,cnt, cnty;
unordered_map<int, int> mp;
pair<int, int> dic[N];
vector<int> v;
void init(){
	for(int i = 2; i <= N - 30; i ++){
		if(!st[i]){
			prime[++cnt] = i;
			for(int j = i + i; j <= N - 30; j += i){
				st[j] = 1;
			}
		}
	}
}
void dfs(int cur, int num, int exc){
	if(cur == cnty + 1){
		v.push_back(num);
		if(exc != 1)
		v.push_back(num * exc);
		return ;
	}
	int qq = 1;
	for(int i = 0; i <= dic[cur].second; i ++){
		dfs(cur + 1, num * qq, exc);
		qq *= prime[dic[cur].first];
	}
	return ;
}
void getyue(int x){
	mp.clear();
	int tmp = x;
	for(int i = 1; i <= cnt; i ++){
		int tot = 0;
		while(tmp % prime[i] == 0)tot ++, tmp /= prime[i];
		mp[i] = tot;
	}
	cnty = 0;
	for(auto i : mp){
		dic[++cnty] = i;
	} 
	v.clear();
	dfs(1, 1, tmp);
	sort(v.begin(), v.end());
	return;
}
void solve(){
	int a, b;
	cin >> a >> b;	
	if(a == b){
		cout << a << "\n";
		return ;	
	}
	if(a > b) swap(a, b);
	int d = b - a;
	getyue(d);
	int ans = a / __gcd(a, b) * b;
	for(auto i : v){
		if(i == 1) continue;
		int e = i - a % i;
		int pp = a + e, qq = b + e;
		ans = min(ans, pp / __gcd(pp, qq) * qq);
	}
	cout << ans << "\n";
	return ; 
}
signed main(){
	File(chord);
	fastio();
	init(); 
	int cid, T;
	cin >> cid >> T;
	while(T--){
		solve();
	}
}
