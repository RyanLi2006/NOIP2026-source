#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,a,b,k,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;ans=a*b/__gcd(a,b);
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b) swap(a,b);
		ll k=b-a;
		for(ll i=1;i*i<=k;i++)
			if(k%i==0){
				ll x=(a+i-1)/i*i-a;
				ans=min(ans,(a+x)*(b+x)/i);
				ll y=(a+(k/i)-1)/(k/i)*(k/i)-a;
				ans=min(ans,(a+y)*(b+y)/(k/i));
			}
		cout<<ans<<'\n';
	}
	return 0;
}
