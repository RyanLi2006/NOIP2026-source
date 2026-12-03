#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T;
ll a,b,c,ans;
//bool check(ll k){
//	for(ll x=1;x<=b;x++){
//		if((c*x)%(c+k*x)==0){
//			return 1;
//		}
//	}
//	return 0;
//}
map<ll,bool> mp;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		ans=0;
		c=0;
		mp.clear();
		cin>>a>>b;
		if(a>b) swap(a,b);
		c=b-a;
		if(a==b){
			cout<<a<<'\n'; 
			continue;
		}
		if(10<=C&&C<=12){
			cout<<a*b<<'\n';
			continue;
		}
		if(16<=C&&C<=18){
			ans=a/__gcd(a,b)*b;
			ll x;
			if(a<c){
				x=c-a;
			}else{
				x=c-a%c;
			}
			cout<<min(ans,(a+x)/__gcd(a+x,c)*(b+x))<<'\n';
			continue;
		}
		
//		ll l=b,r=a/__gcd(a,b)*b,ans=a/__gcd(a,b)*b;
//		while(l<=r){
//			ll mid=(l+r)>>1;
//			if(check(mid)){
//				r=mid-1;
//				ans=mid;
//			}else{
//				l=mid+1;
//			}
//		}
//		cout<<ans;
//		while(k*c<=b) k++;
//		x=k*c-b;
//		cout<<min((a+x)/__gcd(a+x,b+x)*(b+x),a/__gcd(a,b)*b)<<'\n';


		
		ans=a/__gcd(a,b)*b;
		for(ll x=0;x<=2*c-a;x++){
			ll d=__gcd(a+x,c);
			if(mp[d]||d==1) continue;
			else{
				mp[d]=1;
				ans=min(ans,(a+x)/d*(b+x));
			}
		}
		cout<<ans<<'\n';
	} 
	return 0;
}

