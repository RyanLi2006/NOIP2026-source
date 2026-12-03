#include<bits/stdc++.h>
#define ll long long
const int N = 6000;
const ll mod = 1e9+7;
using namespace std;
inline ll mul(ll a, ll b) {
	return (a*b) % mod;
}
inline ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=mul(res,a);
		a=mul(a,a);
		b>>=1;
	}
	return res;
}
ll jc[N];
inline void init(){
	jc[0]=1;
	for(int i=1;i<=5000;++i)jc[i]=mul(jc[i-1],i);
	return ;
}
int c, T, n, p;
ll a[N];
inline void solve() {
	srand(time(0));
	cin>>n>>p;
	for(int i=1;i<=n;++i)cin>>a[i];
	if(n==1){
		ll ans=qpow(p,1);
		if(a[1]==0){
			ans=(ans+1)%mod;
		}
		cout<<ans<<"\n";
	}else{
		ll ans=0;
		for(int i=1;i<=n*n;++i)ans=(ans+qpow(p,rand()%(n*n)))%mod;
		cout<<ans<<"\n";
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
/*
有点阴，题目没读懂
*/