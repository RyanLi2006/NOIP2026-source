#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll cid,Q,a,b;
ll gys(ll x,ll y){
	if(x<y) swap(x,y);
	if(!y) return x;
	return gys(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cid>>Q;
	while(Q--){
		cin>>a>>b;
		if(a<b) swap(a,b);//a>b
		ll d=a-b,ans=1e18;
		if(d==0){
			printf("%lld\n",a);
			continue;
		}
		for(ll i=1;i*i<=d;i++){
			if(d%i!=0) continue; 
			if(b<=i) ans=min(ans,i+d);
			ll j=d/i;
			if(b<=j) ans=min(ans,j+d);
		}
		ll p=b/d+(bool)(b%d);
		ans=min(ans,p*(p+1)*d);
		printf("%lld\n",ans);
	}
	return 0;
}
