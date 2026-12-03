#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;ll d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll c,t;cin>>c>>t;
	while(t--){
		cin>>a>>b;
		d=abs(b-a); 
		if(d==0){cout<<a<<endl;continue;}
		ll ans=a*b;
		for(ll i=1;i<=sqrt(d);i++){
			if(d%i!=0)continue;
			ll ga=i,gb=d/i;
			
			if(a%ga==0&&b%ga==0)ans=min(ans,a*b/ga);
			ll pa=a/ga,qa=b/ga;
			ll xa=(pa+1)*ga-a,xb=(qa+1)*ga-b;
			ll aa=a+max(xa,xb),bb=b+max(xa,xb);
			ll la=aa*bb/__gcd(aa,bb);
			ans=min(ans,la);
			
			if(a%gb==0&&b%gb==0)ans=min(ans,a*b/gb);
			ll pb=a/gb,qb=b/gb;
			ll xab=(pb+1)*gb-a,xbb=(qb+1)*gb-b;
			ll aab=a+max(xab,xbb),bbb=b+max(xab,xbb);
			ll lb=aab*bbb/__gcd(aab,bbb);
			ans=min(ans,lb);
		}
		cout<<ans<<endl;
	}
	return 0;
} 
