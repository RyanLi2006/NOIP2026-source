//(^-^) luogu: Kroos_kkdy
#include<bits/stdc++.h>
#define N 5050
#define ll long long 
using namespace std;
const ll M=1e9+7;
ll c,t,n,jie[N],sj[N],p,a[N];
ll pw(ll a,ll x){
	if (x==0) return 1;
	ll ret=1;
	
	while (x){
		if (x&1) ret=ret*a%M;
		a=a*a%M;
		x/=2;
	}
	return ret%M;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	jie[0]=1;
	for (ll i=1;i<N;i++) {
		jie[i]=jie[i-1]*i%M;
		sj[i]=(sj[i-1]+jie[i])%M;
//		cout<<jie[i]<<' '<<sj[i]<<'\n';
	}
	//cout<<pw(2,1)*pw(2,M-2)%M;
	cin>>c>>t;
	for (ll q=1;q<=t;q++) {
		cin>>n>>p;
		for (ll i=1;i<=n;i++) {
			cin>>a[i];
		}
		ll su=1;
		for (ll j=1;j<=n;j++) {
			ll aaa=0;
			for (ll i=j;i<=n;i++) {
//				cout<<n<<' '<<i<<"\n";
				aaa+=(sj[n]+M-sj[i-1])%M*pw(jie[i],M-2)%M;
			}
			for (ll i=1;i<=j;i++) {
				aaa+=(sj[n]+M-sj[i-1])%M*pw(jie[i],M-2)%M;
			}
			su+=aaa*j%M;
		}

		cout<<pw(p,su)<<'\n';
	}
	return 0;
}
