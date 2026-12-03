#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e18;
ll a,b,k,ans=inf;
ll check(ll t){
	ll x=((a+t-1)/t)*t-a;
	return (a+x)*(b+x)/t;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,T;
	cin >> c >> T;
	for(ll i=1;i<=T;i++){
		ans=inf;
		cin >> a >> b;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout << a << "\n";
		}else{
			k=b-a;
			for(ll j=1;j*j<=k;j++){
				if(k%j==0){
					ans=min(ans,check(j));
					ans=min(ans,check(k/j));
				}
			}
			cout << ans << "\n";
		}
	}
	return 0;
}
