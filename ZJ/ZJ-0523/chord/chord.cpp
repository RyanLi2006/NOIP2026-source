#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		ll a,b,d;
		cin>>a>>b;
		if(a<b) swap(a,b);
		d=a-b;
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		if(d>b){
			ll n=1e18;
			for(ll i=1;i*i<=d;i++){
				if(d%i==0){
					if(i>=b){
						n=min(n,i);
					}	
					if(d/i>=b){
						n=min(n,d/i);
					}
				}
			}
			cout<<a+n-b<<"\n";
		}
		else{
			ll n=b/d;
			if(n*d==b) cout<<d*n*(n+1)<<"\n";
			else cout<<d*(n+1)*(n+2)<<"\n";
		}
	}
	return 0;
}
