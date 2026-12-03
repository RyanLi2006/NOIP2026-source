#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ll a,b;
		cin>>a>>b;
		if(b==a){
			cout<<b<<endl;
		}else if(b!=a){
			ll mi=min(a,b),ma=max(a,b);
			ll h=ma/mi-1;
			ll yushu=ma%mi;
			if(h==0){
				ll k=1;
				for(int j=2;j<100;j++){
						while(mi%j==0&&ma%j==0){
						mi=mi/j;
						ma=ma/j;
						k=k*j;
					}
				}
				cout<<mi*ma*k<<endl;
				continue;
			}
			ll cz=ma-mi;
			if(cz%h==0&&cz/h>=mi){
				cz=cz/h;
			}
			ll ans=cz-mi+ma;
			cout<<ans<<endl;
		}
	}
	return 0;
}
