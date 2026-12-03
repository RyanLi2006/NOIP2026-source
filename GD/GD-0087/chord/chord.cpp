#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>t;while(t--){
		cin>>a>>b;ll d=abs(a-b),ans=a/__gcd(a,b)*b;
		for(ll i=1,x;i*i<=d;i++)if(d%i==0){
			x=(i-a%i)%i;ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
			ll j=d/i;
			x=(j-a%j)%j;ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		}
		cout<<ans<<'\n';
	}
}
