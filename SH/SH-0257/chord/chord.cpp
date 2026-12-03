//the story begins in 2020.9.1,and it ends in 2026.11.28

#include<bits/stdc++.h>
#include<numeric>
#define ll unsigned long long
using namespace std;
int C,T;
int a,b;
ll gcd(ll x,ll y){
	if(y>x)	swap(x,y);
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	
	while(T--){
		cin>>a>>b;
		if(a>b)	swap(a,b);
		if(a==b){
			cout<<a<<endl;
		}
		else{
			ll diff=b-a;
			ll ans=a/gcd(a,b)*b;
			auto check=[&](ll d){
				ll x=(d-a%d)%d;
				ans=min(ans,(a+x)/d*(b+x));
				//cout<<ans<<endl;
			};
			for(ll d=1;d*d<=diff;d++){
				if(diff%d)	continue;
				check(d);
				check(diff/d);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
