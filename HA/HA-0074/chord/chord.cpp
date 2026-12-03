#include<bits./stdc++.h>
using namespace std;
#define ll long long
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
		}else{
			if(a>b)swap(a,b);
			ll ans=1e18;
			ll cha=b-a;
			if(cha>=a){
			//	ans=cha/(cha/a)-a+b;
				for(ll i=1;i<=sqrt(cha);i++){
					if(cha%i==0&&cha/i>=a){
						ans=min(ans,b+cha/i-a);
					}
					if(cha%i==0&&i>=a){
						ans=min(ans,b+i-a);
					}
				}
			}else{
				if(a%cha==0)ans=a*b/cha;
				else ans=(a/cha+1)*(b/cha+1)*cha;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
