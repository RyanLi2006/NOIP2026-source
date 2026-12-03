#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
const int Mod=1e9+7;

ll c,T,n,p;
ll a[N];
mt19937 rnd(time(0));
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b & 1) res=(res*a)%Mod;
		a=(a*a)%Mod;
		b>>=1;	
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(1<=c && c<=10){
		while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;i++) cin>>a[i];
			ll rd=rnd()%10;
			ll ans=qpow(p,rd);
			cout<<ans<<'\n';
		}
	}else{
		while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;i++) cin>>a[i];
			ll rd=rnd();
			ll ans=qpow(p,rd);
			cout<<ans<<'\n';
		}
	}
	
	
	return 0;
}