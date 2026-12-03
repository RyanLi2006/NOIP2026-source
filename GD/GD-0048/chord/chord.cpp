#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,a,b,c,ans;
ll f(ll x){
	ll p=(x-a%x)%x;
	return (a+p)*(b+p)/x; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		} 
		if(a>b)swap(a,b);
		c=b-a,ans=a*b;
		for(ll i=1;i*i<=c;i++){
			if(c%i==0)ans=min(ans,min(f(i),f(c/i)));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
