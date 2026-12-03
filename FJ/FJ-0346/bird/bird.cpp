#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll m=1e9+7;
ll n=0,a[5010],b[5010];
ll cf(ll n,ll cnt){
	if(cnt==1)return (n+m)%m;
	return (n*cf(n,cnt-1)+m)%m;
}
void init(){
	for(ll i=1;i<=n;i++){
		a[i]=0;
		b[i]=0;
	}
}

int main(){
	freopen("bird1.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ll C,T;cin>>C>>T;
	while(T--){
		init();
		ll p;cin>>n>>p;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i]+b[i-1];
		}
		ll ans=0;
		for(ll i=1;i<=n;i++){
			cout<<"I";
			for(ll j=1;j<=i;j++){
				cout<<"I";
				for(ll k=i;k<=n;k++){
					ll s=(k-j+1)*i+b[k]-b[j];
					ans=(ans+cf(p,s)+m)%m;
					cout<<i<<" "<<j<<" "<<k<<" "<<ans;
				}
				cout<<endl;
			}
			cout<<endl;
		}
		cout<<ans<<endl;
	}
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

*/
