#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5000;
const int mod = 1e9+7;

int n, c, t, p;
int a[N];
int ans = 0;

int qpow(int a, int b){
	int ans = 1;a %= mod;
	while(b){
		if(b&1)ans = (ans * a) % mod;
		a = (a*a) % mod;
		b >>= 1;
	}
	return ans;
}

void dfs(int x, int sum, int lst){
	if(x == n+1)return ans = (qpow(p, sum)+ans) % mod, void();
	for(int i = (a[x] == 0 ? 0 : 1); i <= n; i++)if(!(x == lst && i == x-1))dfs(x+1, sum+i, i);
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin>>c>>t;
	while(t--){
		ans = 0;
		cin>>n>>p;
		for(int i = 1; i <= n; i++)cin>>a[i];
		dfs(1, 0, -1);
		cout<<ans<<endl;//<<(n-1)*n*n*(n*n+1)<<endl;
	}
	return 0;
}

