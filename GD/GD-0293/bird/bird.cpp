#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005,mod = 1e9 + 7;
int n,p,a[N];
int qp(int x,int k){
	int res = 1;
	while(k){
		if(k & 1) res = res * x % mod;
		x = x * x % mod;
		k >>= 1;
	}
	return res;
}
int tot_ans[N],now[N];
map <int,int> mp;
void dfs(){
	int has = 0,sum = 0;
	for(int i = 1; i <= n; i++) has = has * 10 + now[i],sum += now[i];
	if(mp[has]) return;
	mp[has] = 1;tot_ans[sum]++;
	for(int i = 1; i <= n; i++){
		for(int l = 1; l <= i; l++){
			for(int r = i; r <= n; r++){
				vector <int> v;v.clear();
				for(int j = l; j <= r; j++) v.push_back(now[j]),now[j] = i;
				dfs();
				for(int j = l; j <= r; j++) now[j] = v[j - l];
			}
		}
	}
}
void subtask1(){
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i],now[i] = a[i];
	for(int i = 0; i <= n * n; i++) tot_ans[i] = 0; 
	mp.clear();dfs();int ans = 0;
	for(int i = 0; i <= n * n; i++) ans = (ans + tot_ans[i] * qp(p,i)) % mod;
	cout << ans << '\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int C,_;cin >> C >> _;
	while(_--) subtask1();
	return 0;
}
