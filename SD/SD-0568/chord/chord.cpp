#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll ans=LLONG_MAX;
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(llabs(a-b)==1){
			cout<<(ll)a*b<<'\n';
			continue;
		}
		
		for(int i=0;i<=1e6;i++){
			//cout<<lcm(a+i,b+i)<<' ';
			ans=min(ans,lcm(a+i,b+i));
			if((a+i)%(b+i)==0||(b+i)%(a+i)==0)break;
			/*if(ans>lcm(a+i,b+i)){
				ans=lcm(a+i,b+i);
				break;
			}*/
		}
		cout<<ans<<'\n';
		
	}
	//cout<<lcm(24,36)<<'\n';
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
