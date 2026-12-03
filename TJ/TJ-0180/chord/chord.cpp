#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll calc(ll a,ll b){
	if(b==1) return a;
	ll k=a*b/__gcd(a,b);
	for(int i=2;i*i<=a-b;i++){
		if((a-b)%i==0){
			if(i>=b) k=min(i-b+a,k);
			if((a-b)/i>=b) k=min((a-b)/i-b+a,k);
		}
	}
	ll tmp=a/(a-b)*(a-b)-b;
	k=min((a+tmp)*(b+tmp)/__gcd(a+tmp,b+tmp),k);
	return k;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		cout<<calc(a,b)<<'\n';
	}
}//rp++
