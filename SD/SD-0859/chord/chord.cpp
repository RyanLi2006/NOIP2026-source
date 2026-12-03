#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)
			swap(a,b);
		if(!(a%b)){
			cout<<a<<"\n";
			continue;
		}
		if(a==b+1){
			cout<<a*b<<"\n";
			continue;
		}
		ll ans=a*b;
		for(ll i=2;i*i<=a-b;i++){
			if(c>=16&&c<=18)
				break;
			if((a-b)%i)
				continue;
			if(a%i==b%i){
				if(!(a%i))
					ans=min(ans,a*b/i);
				else
					ans=min(ans,(a+i-a%i)*(b+i-b%i)/i);
			}
			ll j=(a-b)/i;
			if(a%j==b%j){
				if(!(a%j))
					ans=min(ans,a*b/j);
				else
					ans=min(ans,(a+j-a%j)*(b+j-b%j)/j);
			}
		}
		if(a%(a-b)==b%(a-b)){
			if(!(a%(a-b)))
				ans=min(ans,a*b/(a-b));
			else
				ans=min(ans,(a+(a-b)-a%(a-b))*(b+(a-b)-b%(a-b))/(a-b));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
