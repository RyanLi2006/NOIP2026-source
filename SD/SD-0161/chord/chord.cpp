#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<algorithm>
#define ll long long
using namespace std;
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	ll delta=a-b;
	ll x=2e9;
	if(delta>=b){
		for(int i=1;i*i<=delta;i++){
			if(delta%i==0){
				if(i>=b) x=min(x,i-b);
				if(delta/i>=b) x=min(x,delta/i-b);
			}
		}
	}
	else{
//		for(int i=1;i*i<=b;i++){
//			if(b%i==0){
//				if(i>=delta) x=min(x,i-delta);
//				if(b/i>=delta) x=min(x,b/i-delta);
//			}
//		}
		ll tmp=delta*(b%delta==0?b/delta:b/delta+1);
	    x=tmp-b;
	}
	a+=x;b+=x;
	cout<<a*b/__gcd(a,b)<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int CC,T;
	cin>>CC>>T;
	while(T--) solve();
	return 0;
} 
