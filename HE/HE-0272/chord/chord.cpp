#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _,T;
	ll a,b;
	cin>>_>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		ll d=b-a,ans=9e18;
		for(ll i=1;i<=d/i;i++){
			if(d%i==0){
				ll x=(a+i-1)/i,y=(b+i-1)/i;
				x*=i,y*=i;
				ll t=x/i*y;
				ans=min(ans,t);
				ll j=d/i;
				x=(a+j-1)/j,y=(b+j-1)/j;
				x*=j,y*=j;
				t=x/j*y;
				ans=min(ans,t);
			}
		}
		cout<<ans<<"\n";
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
