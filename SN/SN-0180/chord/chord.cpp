#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	return b ? gcd(b,a%b) : a;
} 
int main(){
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while (t--){
		ll a,b;
		cin>>a>>b;
		ll ans=a*b;
		if(a%b==0 || b%a==0){
			ll c=max(a,b);
			cout<<c<<endl;
			continue;
		}
		else if (abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		else{
			
			ll m=ans-max(a,b); 
			for (int i=1;i*i<=m;i++){
				ll A=a+i;
				ll B=b+i; 
				ll c=gcd(A,B);
				ll d=A/c,e=B/c;
				ans=min(ans,d*e*c);
				
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
