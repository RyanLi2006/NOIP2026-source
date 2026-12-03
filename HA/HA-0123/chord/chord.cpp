#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll pz(ll a,ll b,ll cnt){
	ll c=min(a,b),ans=INT_MAX;
	for(int i=2;i<=sqrt(cnt);i++){
		if(cnt%i==0){
			ll tt=cnt;
			while(tt%i==0){
				tt/=i;
				if(tt>c) ans=min(ans,abs(tt-c));
			}
		}
	}
	if(ans==INT_MAX) ans=min(ans,abs(cnt-c));
	return ans;
}
int c,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >>c >>T;
	while(T--){
		ll a,b,ans;
		cin >>a >>b;
		if(max(a,b)%min(a,b)==0){
			cout <<max(a,b) <<endl;
			continue;
		}
		if(a==b){
			cout <<a <<endl;
			continue;
		}
		ll cnt=abs(a-b);
		if(cnt==1){
			cout <<a*b <<endl;
			continue;
		}
		if(cnt>min(a,b)){
			ll ans=pz(a,b,cnt);
			a+=ans;
			b+=ans;
			cout <<max(a,b) <<endl;
			continue;
		}
		ll tt=1;
		while(__gcd(a,b)!=1){
			ll c=__gcd(a,b);
			tt*=c;
			a/=c;
			b/=c;
		}
		cnt=abs(a-b);
		if(cnt==1){
			cout <<a*b*tt <<endl;
			continue;
		}
		ll a1=1e18;
		for(int i=1;i<=cnt;i++){
			ll aa=a+i,bb=b+i,cc=__gcd(aa,bb);
			ll sum=aa*bb/cc;
			a1=min(sum,a1);
			//cout <<aa <<" " <<bb <<" " <<cc <<" " <<sum <<" "<<i <<" " <<a1 <<endl;
		}
		cout <<a1*tt <<endl;
	}
	return 0;
}
//big#Surprise@26
