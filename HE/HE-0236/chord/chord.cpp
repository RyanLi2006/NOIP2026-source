#include<bits/stdc++.h>
#define ll long long
#define gc getchar
using namespace std;
ll read(){
	ll x=0,f=1;char c=gc();
	while(c<'0' or c>'9') {	if(c=='-') f=-1; c=gc(); }
	while(c>='0' and c<='9') { x=x*10+c-'0'; c=gc(); }
	return x*f;
}
const ll asd=1e9+1;
const ll qwe=1e4+1;
const ll inf=1e18;
ll c,t;
ll ans[qwe]={};
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	ans[1]=2;
	if(c>=1 and c<=15){
		for(ll i=2;i<qwe;i++){
			if(ans[i]) continue;
 			ans[i]=i*2;
			for(ll j=2;i*j<qwe;j++){
				if(!ans[i*j]) ans[i*j]=ans[i]+(j-1)*i;
			}
		}
	}
	while(t--){
		ll a,b;
		a=read(); b=read();
		if(a>b) swap(a,b);
		if(c>=1 and c<=9){
			ll minn=inf;
			for(ll i=0;i<=1000;i++){
				if((b+i)%(a+i)==0){
					minn=min(minn,b+i);
					break;
				}
			}
			cout<<min(minn,a*b)<<'\n';
		} else if(c>=10 and c<=12){
			cout<<a*b<<'\n';
		} else if(c>=13 and c<=15){
			if(b-a==0){
				cout<<b<<'\n';
			} else if(ans[b-a]<=max(a,b)){
				ll tmp=b-a;
				ll minn=inf;
				ll i=2;
				while(1){
					if(tmp/i==0) break;
					if(ans[tmp/i]*i>max(a,b) and tmp%i==0)minn=min(minn,ans[tmp/i]*i);
					i++;
				}
				minn=min(minn,a*b);
				cout<<minn<<'\n';
			} else {
				cout<<ans[b-a]<<'\n';
			}
		}
	}
	return 0;
}
