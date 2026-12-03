#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,ans=1e20+10;
ll gccd(ll x,ll y){
	if (y==0) return x;
	return gccd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if (a>b) swap(a,b);
		if (b-a==1){
			cout<<a*a+a<<'\n';
			continue;
		}
		for (ll i=0;i<=b;i++){
			ans=min(ans,(a+i)*(b+i)/gccd(a+i,b+i));
		}
		cout<<ans<<'\n';
		ans=1e20+10;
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
*/
