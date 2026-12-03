#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6 + 10;
template<typename TY>
void read(TY &s){
	ll x = 0,f = 1;
	char ch = getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f = -1;
		ch = getchar();
	}
	while(ch>='0'&&ch<='9'){
		x = x * 10 + (ch - '0');
		ch = getchar(); 
	}
	s = x * f;
}
const int MOD = 1e9 + 7;
ll a[N],b[N];
ll c,t,n,p,ans;
ll ksm(ll a,ll b){
	if(b == 0) return 1;
	ll c = ksm(a,b/2); 
	c = c * c % MOD;
	if(b%2) c = c * a%MOD; 
	return c%MOD;
}
bool vis[N];
void dfs(int x,ll sum){
	if(x == n + 1){
		ans += ksm(p,sum);
		ans %= MOD;
		return;
	}
	if(a[x] == 0){
		vis[x] = 1; 
		dfs(x+1,sum);
		vis[x] = 0;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		if(i != x) vis[x] = 1;
		dfs(x+1,sum+i);
		vis[x] = 0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c); read(t);
	while(t--){
		read(n); read(p);
		for(int i=1;i<=n;i++){
			read(a[i]);
		}
		dfs(1,0);
		cout << ans << "\n";
		ans = 0;
		for(int i=1;i<=n;i++) vis[i] = 0;
	}
	return 0;
}
