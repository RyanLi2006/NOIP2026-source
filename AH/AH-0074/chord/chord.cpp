#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		
		ll d = a-b;
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		ll new_b , new_a;
		
		if(b<=d){
			new_b = d;
			for(ll i=1;i*i<=d;i++){
				if(d%i==0){
					if(i >= b) new_b = min(new_b,i);
					if(d/i >= b) new_b=min(new_b,d/i);
				}
			}
			new_a = new_b-b+a;
		}else{
			new_b = (ll)((b+d-1)/d)*d;
			new_a = new_b-b+a;
		}
		
		//cout<<new_a<<" "<<new_b<<"\n";
		cout<<new_a/gcd(new_a,new_b)*new_b<<"\n";
	}
	return 0;
}
