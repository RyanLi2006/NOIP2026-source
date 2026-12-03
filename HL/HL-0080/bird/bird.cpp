#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e3+10;
const int MOD=1e9+7;
int a[N];
ll ks(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1){
			sum=sum*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	}
	return sum;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n,p;
if(c==3){
	for(int i=1;i<=t;i++){
		cin>>n>>p;
		for(int o=1;o<=n;o++){
			cin>>a[o];
		}
		ll ans=0;
		for(int o=n;o<=n*n;o++){
			ans=(ans+ks(p,o))%MOD;
		}
		cout<<ans<<"\n";
	}
}
	return 0;
} 
