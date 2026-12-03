#include<bits/stdc++.h>
#define int long long
using namespace std;

const int M = 10 , N = 100 , P = 1e9+7;
int _c , T , n , p , pw[N] , a[M] , b[M] , ans;

set<pair<int , int> > st;
bool chk(){
	for(int i = 1; i <= n; ++i) for(int j = i + 1; j <= n; ++j)
		if(b[i] && b[j] && b[i] >= j && b[j] <= i) return 0;
	for(int i = 1; i <= n; ++i) if(!b[i]){
		for(int j = 1; j < i; ++j) if(b[j] && b[j] >= i) return 0;
		for(int j = n; j > i; --j) if(b[j] && b[j] <= i) return 0;
	}
	return 1;
}

void calc(){
	if(!chk()) return ;
	int s = 0 , u = 0;
	for(int i = 1; i <= n; ++i)
		s += b[i] ? b[i] : a[i] , u = u * 10 + (b[i] ? b[i] : a[i]);
	st.insert(make_pair(u , pw[s]));
}
void dfs(int u){
	if(u <= n){
		for(int i = 0; i <= n; ++i)
			b[u] = i , dfs(u + 1);
	} else calc();
}

signed main(){
	freopen("bird.in" , "r" , stdin) , freopen("bird.out" , "w" , stdout);
	// freopen("data.in" , "r" , stdin) , freopen("data.out" , "w" , stdout);
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);

	cin>>_c>>T;
	while(T--){
		cin>>n>>p , ans = 0 , pw[0] = 1 , st.clear();
		for(int i = 1; i < N; ++i) pw[i] = pw[i - 1] * p % P;
		for(int i = 1; i <= n; ++i) cin>>a[i];
		dfs(1);
		for(auto pr : st) (ans += pr.second) %= P;
		cout<<ans<<'\n';
	}

	return 0;
}