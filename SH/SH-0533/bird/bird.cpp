#include<bits/stdc++.h>
#define ll long long
#define M 1000000007
using namespace std;

ll c,T,n,p,a[5010];

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(ll i=1;i<=n;i++) cin>>a[i];
		ll ans=1;
		for(ll i=1;i<=n;i++){
			ans=(ans*i)%M;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
