#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
ll gd(ll a,ll b){
	for(ll i=max(a,b);i<=a*b/2;i++){
		if(i%a==0&&i%b==0){
			return i;
		}
	}
	return a*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t>0){
		t-=1;
		ll a,b;
		ll ans=1e18,sum=1e18;
		cin>>a>>b;
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<endl;
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a>b){
			ll c=a;
			a=b;
			b=c;
		}
		if(c<=9){
			for(ll x=0;x<=a*b;x++){
				ans=min(ans,gd(a+x,b+x));
			}
		}else if(c>=10&&c<=12){
			cout<<a*b<<endl;
		}else if(c>=13&&c<=15){
			if(b/a>=2){
				cout<<2*b-2*a<<endl;
				continue;
			}else{
				for(ll x=0;x<=b-a;x++){
					ans=min(ans,gd(a+x,b+x));
				}
			}
		}else if(c>=16&&c<=18){
			ll c1=b%a;
			if(b/a>=2){
				cout<<b+c1<<endl;
			}else{
				for(ll x=0;x<=b-a;x++){
					ans=min(ans,gd(a+x,b+x));
				}
			}
		}else{
			for(ll x=0;x<=b%a;x++){
				ans=min(ans,gd(a+x,b+x));
			}
		}
		cout<<ans<<endl; 
	}
	return 0; 
}
