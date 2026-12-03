#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e4+7;
const ll inf=1e18+7;
const ll mod=1e9+7;
ll c,t;
ll n,p,a[N];
ll ksm(ll x,ll y){
	if(y==0)return 1;
	if(y==1)return x%mod;
	if(y%2==0)return (ksm(x,y/2)*ksm(x,y/2))%mod;
	else return ((ksm(x,y/2)*ksm(x,y/2))%mod*x)%mod;
}
void sol(){
	ll ans=0;
	for(ll i=0;i<=n*p;i++){
		ans=(ans+ksm(p,i))%mod;
	}
	cout << ans%mod << "\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(ll i=1;i<=n;i++)cin>>a[i];
		sol();
	}
	return 0;
}
//jian brave
//zhanchigaofeizhijian
//luogu:YKML
//I love LMK
