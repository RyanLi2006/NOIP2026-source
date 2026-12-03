#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;
const int N=5050;
ll a[N];
ll powmod(ll a,ll b){
	if(b==1)return a;
	ll p=powmod(a,b/2)%MOD;
	if(b%2==0)return p*p%MOD;
	return p*p%MOD*a%MOD;
}
ll solve(){
	ll ans=0;
	int n,p;cin>>n>>p;
	int zeo=0;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		if(a[i]==0)zeo++;
	}
	if(zeo==n){
		//for(int i=0;i<=)
	}
	if(p==1){
		return powmod(n+1,zeo)*powmod(n,n-zeo)%MOD;
	}
	for(int i=1;i<=n;++i){
		ans+=i*powmod(p,n+i-1);
	}
	for(int i=3*n-2,j=1;i>2*n-1;--i,++j){
		ans+=j*powmod(p,i);
	}
	return ans%MOD;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;cin>>C>>T;
	while(T--)cout<<solve()<<endl;
	return 0;
}

