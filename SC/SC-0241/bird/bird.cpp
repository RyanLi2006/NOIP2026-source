#include<bits/stdc++.h>
#define LoveCyrene ios :: sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
#define LoveAnastasya freopen("bird.in", "r", stdin)
#define LoveOdette freopen("bird.out", "w", stdout)
#define int long long int
using namespace std;;
constexpr int N = 5067;
constexpr int M = 1e9 + 7;
int a[N];
map<vector<int>, int> mem;

void mod(int &x){ x = (x % M + M) % M; }

int qp(int a, int b, int res = 1){
	for (mod(a); b; b >>= 1, mod(a *= a)) mod(res *= b & 1 ? a : 1);
	return res;
}

void dfs(vector<int> cur, int p, int &ans){
	if(mem.count(cur)) return;
	
	mem[cur] = 1;
	
	int s = 0;
	for (int x : cur) s += x;
	mod(ans += qp(p, s));
	
	for (int len = 1; len <= cur.size(); ++len){
		for (int l = 0, r = l + len - 1; r < cur.size(); ++l, ++r){
			for (int k = l; k <= r; ++k){
				vector<int> nxt = cur;
				for (int m = l; m <= r; ++m){
					nxt[m] = k + 1;
				}
				dfs(nxt, p, ans);
			}
		}
	}
	
}

int Anastasya(int n, int p){
	mem.clear();
	vector<int> st;
	for (int i = 1; i <= n; ++i) st.push_back(a[i]);
	int ans = 0;
	dfs(st, p, ans);
	return ans;
}

signed main(){
	LoveAnastasya;
	LoveOdette;
	LoveCyrene;
	int c, t; cin >> c >> t;
	for (int n, p; t--; ){
		cin >> n >> p;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		cout << Anastasya(n, p) << '\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

3
28
19

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/