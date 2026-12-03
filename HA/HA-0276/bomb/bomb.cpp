#include <bits/stdc++.h>
using namespace std;
using ll =long long;
using ull=unsigned long long; 
const int inf1=1e9+7;
const ll inf2=1e17+17;
const int N=6e6+6;
ll a[N],b[N],u[N],v[N],w[N],j[N],sum[N];
void solve(){
	int n,q;
	for(int i=1;i<=n;++i){
		cin >> a[i] >> b[i];
	}
	for(int i=1;i<n;++i){
		cin >> u[i] >> v[i];
	}
	sort(b+1,b+n+1);
	for(int i=1;i<=n;++i)sum[i]=sum[i-1]+b[i];
	for(int i=1;i<=q;++i){
		cin >> w[i] >> j[i];
		cout << sum[w[i]] << ' ';
	}
	cout << '\n';
	return ;

}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int _T=1,c;cin >> c >>  _T;
	while(_T--){
		solve();
	}
	return 0;
}
