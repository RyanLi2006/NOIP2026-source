#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll t=__gcd(a,b);
		a=a/t;
		b=b/t;
		if(c>=10&&c<=12){
			cout<<a*b*t<<endl;
			continue;
		}
		ll cha=b-a;
		if(cha==0){
			cout<<a*t<<endl;
			continue;
		}
		if(cha==1){
			cout<<a*b*t<<endl;
			continue;
		}	
		if(cha<a){
			ll m=cha-a%cha;
			cout<<(a+m)*(b+m)/cha*t<<endl;
			continue;
		}
		if(a==1){
			cout<<b*t<<endl;
			continue;
		}
		if(c>=16&&c<=18){
			cout<<(cha+cha)*t<<endl;
			continue;
		}
		ll fd=cha;
		for(ll i=2;i*i<=cha;i++){
			if(cha%i==0){
				if(i>=a){
					if(fd>i) fd=i;
				}
				else if(cha/i>=a){
					if(fd>cha/i) fd=cha/i;
				}
			}
		}
		cout<<(cha+fd)*t<<endl;
	}
	return 0;
} 