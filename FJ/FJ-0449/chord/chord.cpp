#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	ll mi=1e9;
	
	for(ll k=0;k<t;k++){
		ll a,b;
		ll temp;
		ll ans;
		cin>>a>>b;
		if(b>a){
			temp=a;
			a=b;
			b=temp;
		}
		if((a-b)==1){
			cout<<a*b<<endl;
		}
		else if(a%b==0){
			cout<<a<<endl;
		}
		else{
		for(ll i=1;i<=mi;i++){
				++a;
				++b;
				if(b>a/2){
					if(b%(a%b)==0){
				 		ans=a*(b/(a%b));
						break;}
				}
				else{
			    	if(a%b==0){
				 		ans=a;
						break;
					}
			 }
			}	
		
		
			cout<<ans<<endl;
		}
		
		
	}
	return 0;
}
