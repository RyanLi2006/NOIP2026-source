#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b,w;
int pd[40005];
void init(){
	for(int i=2;i<=200;i++){
		for(int j=2;j<=200;j++){
			pd[i*j]=1;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	cin>>c>>t;
	while(t--){
		ll ans=1e18; 
		cin>>a>>b;
		if(a<b) swap(a,b);		
		w=a-b;
		if(w==1){
			cout<<a*b<<endl;
			continue;
		}
		if(!(a%b)){
			cout<<a<<endl;
			continue;
		}		
		ans=min(ans,((b-1)/w+1+1)*((b-1)/w+1)*w);
		if(w<=10000){
			for(int i=1;i<=w;i++){
				if(!pd[i]&&!(w%i)){
					ll d=i,q=w/i;
					ll p=(a-1)/q+1;
					ans=min(ans,(p+i)*p*q);
				}
			}
			cout<<ans<<endl;
			continue;
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
