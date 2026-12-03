#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=3e5+5;
ll c,T; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		ll ARIS,KEI;
		cin>>ARIS>>KEI;
		if(KEI<ARIS){
			swap(ARIS,KEI);
		}
		if(ARIS==KEI){
			cout<<ARIS<<'\n';
			continue;
		}
		else{
			ll x=KEI-ARIS,ans=0;
			if(ARIS<=x){
				ll p=1;
				for(p=1;p*p<=x;p++){
					if(x%p==0){
						if(p>=ARIS){
							ans=x+p;
							break;
						}
					}
				}
				if(!ans){
					for(;p>=1;p--){
						if(x%p==0){
							ll q=x/p;
							if(q>=ARIS){
								ans=x+q;
								break;
							}
						}
					}
				} 
				cout<<ans<<'\n';
			}
			else{
				if(ARIS%x==0){
					cout<<ARIS/x*KEI<<'\n';
				}
				else{
					ll op=x-(ARIS%x);
					ARIS+=op;
					KEI+=op;
					cout<<ARIS/x*KEI<<'\n';
				}
			}
		}
	}
	return 0;
} /*
再见了，王女 
//freopen
lg uid 1003842 
*/
