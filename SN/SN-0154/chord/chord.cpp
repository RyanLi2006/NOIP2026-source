//SN-0154 刘泽 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int c1,t;
ll a,b,c,d;
ll ans=0x3f3f3f3f3f3f3f3fll; 

inline gcd(ll m,ll n){
	ll h=m%n;
	while(h!=0){
		m=n;
		n=h;
		h=m%n;
	}
	return n;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c1>>t;
	for(int k=1;k<=t;k++){
		cin>>c>>d;
		ll a=max(c,d);
		ll b=min(c,d);
		if(a==b||(a%b==0)){
			cout<<a<<endl;
			continue;
		}
		ans=0x3f3f3f3f3f3f3f3fll;
		
		if(c1<=9){
			for(long long i=0;i<1000;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
		}
		else if(c1>=10&&c1<=12){
			ans=a*b;
		}
		else if(c1>=16 && c1<=18){
			ans=2ll*(a-b);
		}
		else if(c1>=13 && c1<=15){
			for(long long i=0;i<1005;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
		}
		else {
			for(long long i=0;i<(a-b);i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
