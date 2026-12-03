#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define re register
const int N=5e5+5,INF=INT_MAX;
ll n,m;
ll gcd (ll a,ll b){
	return (b==0?a:gcd(b,a%b));
}
ll lcm(ll a,ll b){
	return (ll)((__int128)a*b/gcd(a,b));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll ans=lcm(a,b),deal=a-b;
		if(deal==1){
			cout<<ans<<'\n';
			continue;
		}
		for(re int i=1;i*i<=deal;i++){
			if(deal%i!=0)continue;
			ll nowt=deal/i;
			ll nowb=(b%nowt?b/nowt*nowt+nowt:b);
			ll x=nowb-b;
			ans=min(ans,lcm(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
0 1
900000001 999999991
*/
