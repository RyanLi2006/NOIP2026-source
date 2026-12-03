/*
T:5s
M:1024MB
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ldb=long double;
using db=double;
using i128=__int128;
using ull=unsigned long long;
using uint=unsigned int;
const ll mod=1e9+7;
const ll N=5010;
ll a[N];
ll n,p;
ll x_pow(ll x,ll y){
	ll res=1;
	x%=mod;
	while(y){
		if(y&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return res;
}
void reaD(){
	cin>>n>>p;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	} 
}
void T_solve_3(){
	cin>>n>>p;
	ll sum=0;
	for(ll i=1;i<=n;i++){
		sum+=a[i];
	}
	cout<<x_pow(p,sum)%mod<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		reaD();
		if(C==3){
			T_solve_3();
		}
//		T_solve();
	}
	return 0;
}

