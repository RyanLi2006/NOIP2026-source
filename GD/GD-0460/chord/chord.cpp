#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ll ans=LLONG_MAX/2;
		ll t=(b-2*a)/(a-b);
		if(c>=16&&c<=18){
			ll i=b-a-(t+1)*a+t*b;
			ans=min(a*b/__gcd(a,b),(a+i)*(b+i)/__gcd( (t+1)*a-t*b+i ,b-a));
		}
		else for(ll i=0;i<=b-a-(t+1)*a+t*b;i++)ans=min(ans,(a+i)*(b+i)/__gcd( (t+1)*a-t*b+i ,b-a));
		cout<<ans<<'\n';
	}
	return 0;
}

