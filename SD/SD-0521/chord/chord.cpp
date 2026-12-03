#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}
/*ll qp(ll x,ll y,ll p){
	ll s=1;
	for(;y;y>>=1){
		if(x&1)s+=x,s/=p;
	}
}*/
/*ll read(){
	ll a=0;
	char c=' ';
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'||c<='9'){
		a=a*10+c-'0';
		c=getchar();
	}return a;
}*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a==b)cout<<a<<'\n';
		else{
			if(a>b)swap(a,b);
			//if(gcd(a,b)==1&&)cout<<
			ll i=0,ans=1e18+1;
			for(i=0;i<=b-a;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
				if((b+i)%(a+i)==0)break;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
