#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,a,b;
ll gcd(ll x,ll y){
	while(y){
		ll c=y;
		y=x%y;
		x=c;
	}
	return x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a == b){
			cout<<a<<"\n";
			continue;
		}
		if(a-b == 1){
			cout<< a*b <<"\n";
			continue;
		}
		ll ab= a-b;
		if(ab >= b){
			if(ab % b ==0){
				cout<<a<<"\n";
				continue;
			}
			ll ma=ab/b;
			for(ll i=ma;i>=1;--i){
				if(ab%ma==0){
					cout<<a+ab/ma-b<<"\n";
					break;
				}
			}
		}
		else{
			if(b%ab==0){
				cout<<a*b/ab<<"\n";
				continue;
			}
			ll tim=b/ab+1;
			ll ad=tim*ab-b;
			cout<<(a+ad)*(b+ad)/ab<<"\n";
		}
	}
	return 0;
} 
