#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll t,T;
	cin>>t>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll gcd=__gcd(a,b);
		if(gcd==a){
			cout<<b<<"\n";
			continue;
		}
		ll c=b-a;
		if(c==1){
			cout<<a*b<<"\n";
			continue;
		}
		//cout<<333<<"\n";
		//ll idx=0;
		
		bool fl=1;
		if(a*a<=c){
			for(ll i=a;i*i<=c;i++){
				if(c%i==0){
					fl=0;
					cout<<i+c<<"\n";
					break;
				}
			}
		}else{
			for(ll i=a;i<=c;i++){
				if(c%i==0){
					fl=0;
					cout<<i+c<<"\n";
					break;
				}
			}
		}
		if(fl||a>c){
			ll d=a/c;
			if(d*c<a){
				d++;
			}
			cout<<d*(d+1)*c<<"\n";
		}
		
		//cout<<idx<<"\n";
		
	}
	
	return 0;
}
