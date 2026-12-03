#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL Tid,T,a,b;
LL gcd(LL x,LL y){
	LL z=x%y;
	while(z){
		x=y;
		y=z;
		z=x%y;
	}
	return y;
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<b<<endl;
		return;
	}
	LL c=b-a,ans=1e18;
	if(a*2>b){
		for(LL i=0;i*i<=a;i++){
			ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
			LL t=a-i;
			ans=min(ans,(a+t)/gcd(a+t,b+t)*(b+t));
		}
		for(LL i=0;i*i<=b;i++){
			ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
			LL t=b-i;
			ans=min(ans,(a+t)/gcd(a+t,b+t)*(b+t));
		}
		for(LL i=0;i*i<=c;i++){
			ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
			LL t=c-i;
			ans=min(ans,(a+t)/gcd(a+t,b+t)*(b+t));
		}
		cout<<ans<<endl;
		return;
	}
	for(LL i=1;i*i<=c;i++){
		if(c%i!=0) continue;
		if(c/i*(i+1)>=b) ans=min(ans,c/i*(i+1));
		LL t=c/i;
		if(c/t*(t+1)>=b) ans=min(ans,c/t*(t+1));
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>Tid>>T;
	while(T--) solve();
	return 0;
}
