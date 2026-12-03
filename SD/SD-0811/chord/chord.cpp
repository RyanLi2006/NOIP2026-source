#include<bits/stdc++.h>
using namespace std;
#define ll long long
int gcd(int a,int b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll x=b-a;
	ll ans=1ll*a*b/gcd(a,b);
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			ll l=i+1,r=1e9;
			while(l<r){
				ll mid=l+r>>1;
				if(x/i*mid<b) l=mid+1;
				else r=mid;
			}
			ans=min(ans,(x/i*l)*(x/i*(l-i))/gcd((x/i*l),(x/i*(l-i))));
		}
	}
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/ 
