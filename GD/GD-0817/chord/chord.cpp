#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,p;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		p=b-a;
		if(b%a==0){
			cout<<b<<endl;
		}
		else if(p<a){
			if((a%p)&&(b%p)){
				ll ans=(a/p+1)*(b/p+1)*p;
				cout<<ans<<endl;
			}else{
				ll ans=(a/p)*(b/p)*p;
				cout<<ans<<endl;
			}
		}
		else{
			bool zd=0;
			ll miz=p;
			for(ll i=2;i*i<=p;i++){
				if(p%i==0){
					if(i>a) miz=min(i,miz);
					if(p/i>a) miz=min(p/i,miz);
					
				}
			}
			ll ans=(b/miz+1)*miz;
			cout<<ans<<endl;
		}
	}
	return 0;
}
