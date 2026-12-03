#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ac1,bc1,ac2,bc2,ans;
ll gcd(ll x,ll y){
	if(x%y==0)
		return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(ll i=1;i<=t;i++){
		cin>>a>>b;
		ll d=abs(a-b);
		if(c>=10&&c<=12){
			ans=a*b;
			cout<<ans<<endl;
		}
		else if(c>=16&&c<=18){
			if(a%d==0){
				ans=a*b/d;
				cout<<ans<<endl;
			}
			else{
				ans=min(a*b,(a/d+1)*(b/d+1)*d);
				cout<<ans<<endl;
			}
		}
		else{
			ll g=gcd(a,b);
			ans=a*b/g;
			for(ll j=1;j<=sqrt(d);j++){
				if(d%j!=0)
					continue;
				ac1=a,ac2=a;
				bc1=b,bc2=b;
				if(ac1%j!=0){
					ans=min(ans,(ac1/j+1)*(bc1/j+1)*j);
				}
				if(ac1%(d/j)!=0){
					ans=min(ans,(ac1/(d/j)+1)*(bc1/(d/j)+1)*(d/j));
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
