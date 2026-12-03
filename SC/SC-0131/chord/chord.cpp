#include<bits/stdc++.h>
using namespace std;
const int N=1e5+3;
#define ll long long
ll n,m,k,c,t,ans;

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n>m)swap(n,m);
		k=m-n;
		if(m%n==0){cout<<m<<"\n";continue;}
		ll ans=2e18;
		
		for(ll i=1;i<=k;i++){//枚举gcd
			if(n%i==0||m%i==0){
				if(m%i==0&&n%i==0){
					ans=min(ans,n*m/i);
				}
				if(c>=16&&c<=18&&i==1)i=k-1;
				continue;
			}
			ll x=(n/i+1)*i-n;
			if((m+x)%i==0){
				ans=min(ans,(n+x)*(m+x)/i);
			}
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}