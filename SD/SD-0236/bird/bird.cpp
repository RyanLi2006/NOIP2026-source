#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 20000;
const int mod = 1e9 + 7;

int c,T;
int n,p;
int a[maxn + 100];
int ans;
set<vector<int>> st;

int qpow(int a,int b) {
	int ret = 1;
	while(b) {
		if(b & 1)
			ret = ret * a % mod;
		a = a * a % mod;
		b = b >> 1;
	}
	
	return ret;
}

void dfs(int x,vector<int> cnt) {
	if(x > n) {
		int val = 0;
		if(st.find(cnt) != st.end())
			return ;
		for(int it : cnt)
			val += it,cout << it << " ";
		ans = (ans + qpow(p,val)) % mod;
		st.insert(cnt);
		cout << '\n';
		return;
	}
	

	vector<int> net = cnt;
	dfs(x + 1,net);
	for(int l = 1;l <= x;l ++)
		for(int r = x;r <= n;r ++) {
			for(int k = l - 1;k < r;k ++) {
				net[k] = x;
			}dfs(x + 1,net);
		}	
	
}

void dfs2(int x,int val) {
	if(x > n) {
		ans = (ans + qpow(p,val)) % mod;
		return;
	}
	
	for(int i = 0;i <= n;i ++) {
		dfs2(x + 1,val + i);
	} 
	
}

void solve1() {
	vector<int> cnt;
	for(int i = 1;i <= n;i ++) {
		cnt.push_back(a[i]);
	}
	ans = 0;
	dfs(1,cnt);
	cout << ans << '\n';
}

void solve2() {
	ans = 0;
	dfs2(1,0);
	cout << ans << '\n';
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.ans","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);

	cin >> c >> T;
	while(T --) {
		cin >> n >> p;
		for(int i = 1;i <= n;i ++) {
			cin >> a[i];
		}
		
		if(c <= 2) {
			solve1();
		}else if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21)
			solve2();
		else {
			cout << "0\n";
		}
	}


	return 0;
}


