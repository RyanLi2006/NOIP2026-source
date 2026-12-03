#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}
bool prime(ll x){
	if(x==1 or x==0) return false;
	for(int i=2;i*i<=x;i++)
		if(x%i==0)
			return false;
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1){
			cout<<(ll)(a*b)<<"\n";
			continue;
		}
		if((a%b)==0){
			cout<<a<<"\n";
			continue;
		}
		ll c=a-b,ans=a/gcd(a,b)*b;
		if(c>=b){
			if(prime(c))
				ans=min(ans,(a+(c-b))/gcd((a+(c-b)),c)*c);
			else{
				for(ll i=b;i<=c;i++){
					if((ll)i*2>c) i=c;
					if(c%i==0){
						ans=min(ans,(a+(i-b))/gcd((a+(i-b)),i)*i);
						break;
					}
				}
			}
		}
		if(c<b){
			ll d=2*c;
			while(1){
				if(d>=b){
					ans=min(ans,(a+(d-b))/gcd((a+(d-b)),d)*d);
					break;
				}
				d+=c;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//gcd可能存在问题 
/*
0 1
398999 1198999
*/
