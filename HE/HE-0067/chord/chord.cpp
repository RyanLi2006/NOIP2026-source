#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll x=b-a,y;
		ll ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				y=i*ceil(a*1.0/i)-a;
				ans=min(ans,(a+y)*(b+y)/i);
				i=x/i;
				y=i*ceil(a*1.0/i)-a;
				ans=min(ans,(a+y)*(b+y)/i);
				i=x/i;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
