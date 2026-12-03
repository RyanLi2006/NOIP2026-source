#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int P=1e9+7;
const int N=5e3+5;
ll c,T,n,p,a[N];
vector<ll> b[1000];

ll binpow(ll a,ll b){
	ll res=1;
	while (b){
		if (b&1) res=res*a%P;
		b>>=1;
		a=a*a%P;
	}
	return res%P;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T--){
		scanf("%lld%lld",&n,&p);
		for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if (n==1){
			if (a[1]==0) printf("%lld\n",1+p);
			else printf("%lld\n",p);
			continue;
		}
		else {
			printf("%lld\n",p);
		}
	}
	return 0;
}
