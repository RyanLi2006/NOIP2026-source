#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
ll c,t,a,b,ans;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0) {
			cout<<a<<endl;
			continue;
		}
		ll now=gcd(a,b);
		ans=(a/now)*(b/now)*now;
		ll cha=a-b,n=cha;
		if(c>=16&&c<=20){
			if(cha<b){
				cout<<ans<<endl;
				continue;
			}
			ll nb=cha,na=a+nb-b;
			cout<<na<<endl;
			continue;
		}
		while(n<b) n+=cha;
		for(ll i=b+1;i<=n;i++){
			ll nb=i,na=a+(nb-b);
			now=gcd(na,nb);
//			cout<<na<<' '<<nb<<endl;
			ans=min(ans,(na/now)*(nb/now)*now);
		}
		cout<<ans<<endl;
	}
} 
/*
0 4
991 901
*/
