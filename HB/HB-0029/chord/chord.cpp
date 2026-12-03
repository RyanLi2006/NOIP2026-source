#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll t,a,b,ans,c;
void deal(ll p){
	ll ip=(a+p-1)/p;
	ll x=ip*p-a;
	ll lm=(a+x)*(b+x)/__gcd((a+x),(b+x));
	ans=min(ans,lm);
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		if(b==a+1){
			cout<<a*b<<'\n';
			continue;
		}
		ll k=b-a;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				deal(i);
				deal(k/i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
