#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
vector<int> a;
int n,p;
map<vector<int>,bool> st;
int fpow(int a,int b){
	int res = 1;
	while(b){
		if(b & 1) res = (res * a) % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void dfs(){
	if(st[a]) return ;
	st[a] = 1;
	for(int i = 0;i < n;i++){
		for(int l = i;l >= 0;l--){
			for(int r = i;r < n;r++){
				vector<int> b = a;
				for(int j = l;j <= r;j++){
					a[j] = i + 1;
				}
				dfs();
				a = b;
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	a.resize(n);
	for(int i = 0;i < n;i++) cin>>a[i];
	st.clear();
	dfs();
	int ans = 0;
	for(auto at : st){
		int sum = 0;
		for(auto it : at.first) sum += it;
		ans += fpow(p,sum);
	}
	cout<<ans<<"\n";
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int C,T;cin>>C>>T;
	while(T--) solve();
	return 0;
}
