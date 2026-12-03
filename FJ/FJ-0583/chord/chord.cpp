#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
bool chk(ll x){
	if(x==1){
		return false;
	} 
	if(x==2){
		return true;
	}
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ll x=b-a;
		if(x==1){
			cout<<a*b/(__gcd(a,b))<<'\n';
		}else{
			cout<<2*x<<'\n';
		}
	}
	return 0;
}
