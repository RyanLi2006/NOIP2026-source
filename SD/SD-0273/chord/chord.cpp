#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll a,b;
ll gcd(ll a,ll b){
	if(!b) return a;
	else return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll dif=a-b;
//		cout<<num<<' '<<dif<<' ';
		__int128 t=1;
		__int128 ans=t*a*b/gcd(a,b);
		for(ll i=1;i<=dif/i;i++){
			if(dif%i) continue;
			ll num=(a-1)/i+1;
			ll ta=num*i,tb=num*i-dif;
//			cout<<i<<' '<<ta<<' '<<tb<<'\n';
			ans=min(ans,t*ta*tb/gcd(ta,tb));
			num=(a-1)/(dif/i)+1;
			ta=num*(dif/i),tb=num*(dif/i)-dif;
			ans=min(ans,t*ta*tb/gcd(ta,tb));
//			cout<<dif/i<<' '<<ta<<' '<<tb<<'\n';
		}
		ll out=ans;
		cout<<out<<'\n';
	}
	return 0;
}
