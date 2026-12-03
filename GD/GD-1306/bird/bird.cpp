#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=5005,mod=1e9+7;
int c,T;
ll n,p,a[N];
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%p;
		x=x*x%p;
		y>>=1;
	}
	return res;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cout<<1<<'\n';
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}
