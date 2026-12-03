#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,d,g,x,res,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=b-a;
		if(a==1ll||a==b)ans=b;
		else if(a<=d){
			res=d;
			for(ll i=1ll;i*i<=d;i++){
				if(d%i==0ll&&i>=a)res=min(res,i);
				if(d%i==0ll&&d/i>=a)res=min(res,d/i);
			}
			x=res-a;
			g=__gcd(a+x,b+x);
			ans=(a+x)/g*(b+x);
		}
		else{
			res=((a-1ll)/d+1ll)*d;
			x=res-a;
			g=__gcd(a+x,b+x);
			ans=(a+x)/g*(b+x);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
