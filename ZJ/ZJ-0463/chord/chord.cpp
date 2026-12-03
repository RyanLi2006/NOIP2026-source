#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	ll y,t;
	cin>>y>>t;
	while(t--){
		ll a,b,c;
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
		
		if(c>=a){
			ll t=c/a;
		    ll k=0;
		    for(ll i=1;i<=sqrt((double)c);i++){
		        if(c%i==0){
			    	if(i<=t)k=max(k,i);
			    	if(c/i<=t)k=max(k,c/i);
		     	}
	    	}
	    	cout<<c/k*(k+1)<<"\n";
		}else{
			ll k=ceil((double)a/c);
			cout<<c*k*(k+1)<<"\n";
		}
		
	}
	return 0;
}
