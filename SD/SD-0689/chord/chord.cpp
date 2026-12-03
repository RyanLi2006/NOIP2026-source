#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
using namespace std;
int c,T;
ll a,b;
ll k;
ll ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>a>>b;
		if (a>b) swap(a,b);
		k=b-a;
		if (k==0){
			cout<<a<<"\n";
			continue;
		}
		if (k==1){
			cout<<a*b<<"\n";
			continue;
		}
		ans=a*b/__gcd(a,b);
		for (ll t=1;t*t<=k;t++){
			if (k%t!=0) continue;
			ll i=k/t;
			ll c=(a+i-1)/i*i,d=c+k;
			ans=min(ans,c*d/__gcd(c,d));
		}
		cout<<ans<<"\n";
	}
	return 0;
}

