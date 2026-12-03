#include<bits/stdc++.h>
namespace kimi{
#define int long long
#define pb emplace_back
#define endl '\n'
using namespace std;
const int N = 1e6 + 10;
const int P = 1e9 + 7;
int qpow(int a, int b){
	int res = 1;
	for(; b; b >>= 1, (a *= a) %= P) if(b & 1) (res *= a) %= P;
	return res;
}
int n, p;
int A[N], B[N];
int ans;
int check(){
	for(int i = 1; i <= n; i++) if(!B[i] && A[i]) return 0;
	for(int i = 1; i <= n; i++){
		if(B[i] != i && B[i] != A[i]){
			int a = B[i], cnt = 0;
			while(a != B[a]){
				a = B[a];
				if(a == A[a]) return 0;
				cnt++;
				if(cnt > 1000) break;
			}
			int f = 1;
			for(int j = i; j <= B[i]; j++) if(B[j] != B[i] && B[j] != j) f = 0;
			if(B[B[i]] == B[B[i] - 1]) f = 1; 
			if(!f || cnt > 1000) return 0;
		}
	}
	/*cout << "jian";
	for(int i = 1; i <= n; i++) cout << B[i] << ' ';
	cout << endl;*/
	return 1; 
}
void dfs(int id, int s){
	if(id > n){(ans += check() * qpow(p, s)) %= P;return;}
	for(int i = 0; i <= n; i++) B[id] = i, dfs(id + 1, s + i);
}
void mian(){
	ans = 0;
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> A[i], B[i] = A[i];
	dfs(1, 0);
	cout << ans << endl;
}
}using namespace kimi;
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int Test = 1, c;
	cin >> c >> Test;
	while(Test--) mian();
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

*/
