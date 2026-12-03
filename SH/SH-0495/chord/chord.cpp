#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=105;
ll c,t,u,k,ans;
void upd(ll p){
	ll pw=(u-1)/p+1;
	ll i=p*pw;
	ans=min(ans,i*(i+k)/__gcd(i,k));
}
ll cul(){
	ll v=sqrt(k);
	for(ll p=1;p<=v;p++){
		if(k%p!=0) continue;
		upd(p);
		upd(k/p);
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>u>>k;
		if(u==k){
			cout<<u<<endl;
			continue;
		}
		ans=u*k;
		if(u>k) swap(u,k);
		k=k-u;
		cout<<cul()<<endl;
	}
	return 0;
}
