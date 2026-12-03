#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010,mod = 1e9 + 7;
int c,t,n,p,arr[N];
map<vector<int>,bool>yc;
inline int fastmi(int a,int b){int pyc = 1;for(;b;b >>= 1,(a *= a) %= mod) if(b & 1) (pyc *= a) %= mod; return pyc;}
inline void dfs(vector<int>A){
	if(yc.count(A)) return;
	yc[A] = 1;vector<int>to = A;
	for(int i = 0;i < n;++i){
		for(int j = i;j < n;++j){
			for(int k = i + 1;k <= j + 1;++k){
				for(int t = i;t <= j;++t){
					to[t] = k;
				}dfs(to);
				for(int t = i;t <= j;++t){
					to[t] = A[t];
				}
			}
		}
	}
}signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;vector<int>A;
		for(int i = 1;i <= n;++i) cin >> arr[i],A.emplace_back(arr[i]);
		yc.clear();dfs(A);
		int pyc = 0;
//		map<int,int>asdfasdfsa;
		for(auto e : yc){
			int s = 0;
			for(int val : e.first) s += val;
			(pyc += fastmi(p,s)) %= mod;
//			asdfasdfsa[s]++;
		}
		cout << pyc << "\n";
//		for(auto e : asdfasdfsa) cout << "(" << e.first << "," << e.second << ")\n";
//		cout << "\n";
	}return 0;
}
/*
0 6
1 123
1
2 123
1 2
3 123
1 2 3
4 123
1 2 3 4
5 123
1 2 3 4 5
6 123
1 2 3 4 5 6

0 6
1 123
0
2 123
0 0
3 123
0 0 0
4 123
0 0 0 0
5 123
0 0 0 0 0
6 123
0 0 0 0 0 0

*/