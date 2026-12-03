#include <bits/stdc++.h>
using namespace std;
#define ll long long

const ll mod=1e9+7;

ll ccc,T;
ll n,p;
ll a[5100],b[5100];
ll ans;
bool c1,c2;

ll mpow(ll aa,ll bb){
	ll res=1;
	while (bb){
		if (bb&1) res=res*aa%mod;
		aa=aa*aa%mod;
		bb>>=1;
	}
	return res;
}

void init(){
	b[1]=1;
	b[2]=2;
	for (int i=3;i<=5000;i++){
		b[i]=b[i-1]+b[i-2];
	}
}

void solve(){
	init();
	ans=0;c1=1;c2=1;
	cin>>n>>p;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		if (a[i]!=i) c1=0;
		if (a[i]!=0) c2=0;
	}
	if (c1){
		ans+=mpow(p,n);
		ans+=mpow(p,n*n);
		ans%=mod;
		for (int i=n+1;i<n*n;i++){
			ans=(ans+2*mpow(p,i))%mod;
		}
	}
	if (c2){
		for (int i=1;i<=n;i++){
			ans=(ans+b[i]*mpow(p,i)%mod)%mod;
		}
		ans=ans*2%mod;
		ans=(ans+b[n]*mpow(p,n)%mod*(n*n-n*2)%mod)%mod;
	}
	while (ans<0) ans+=mod;
	cout<<ans<<'\n';
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>ccc>>T;
	while (T--) solve();
	return 0;
}

/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0

2
30
38

*/
