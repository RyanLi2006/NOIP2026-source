#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define ll long long
int c,T;
ll a,b,ans,tmp; 
void mn(ll p){
	ll k1=p*b/tmp;
	if((p*b)%tmp) k1++;
	ans=min((__int128)(ans),(__int128)(tmp/p)*k1*(k1+p));
}
int main(){
	FILE("chord");
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		ans=1e18;
		if(a==b) ans=a;
		else{
			tmp=a-b;
			for(ll j=1;j<=sqrt(tmp);j++){
				if(tmp%j==0){
					mn(j);
					mn(tmp/j);
				}
			}
		}
		cout<<ans<<'\n';
	} 
	return 0;
} 
