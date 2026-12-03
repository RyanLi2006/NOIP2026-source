#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,ans;
ll ats(ll a,ll b){
	if(a>b){
		return a-b;
	}
	else
	return b-a;
}
ll gcd(ll a,ll b){
	return b==0 ? a : gcd(b,a%b);
}
ll lcm(ll a,ll b){
	ll g=gcd(a,b);
	return a*b/g;
}
void solve(){

	ans=LLONG_MAX;
	cin>>a>>b;
		if(c>=16){
		cout<<ats(a,b)*2<<endl;
		return;
	}
	if(ats(a,b)==1){
		cout<<a*b<<endl;
		return;
	}
	
	
	for(ll i=0;i<=ats(a,b);i++){

		ans=min(ans,lcm(a+i,b+i));
	} 
	cout<<ans<<endl;
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out ","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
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
/*
16 4
3 8
8 3
4 11
63 1000000000

*/
