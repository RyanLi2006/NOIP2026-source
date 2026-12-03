#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
void f() {
	cin>>a>>b;
	if(a==b) {
		cout<<a<<endl;
		return ;
	}
	if(a>b) swap(a,b);
	if(b-a<a){
		ll x = ((b-1)/(b-a))*(b-a)-a;
		cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<"\n";
	}
	else{
		ll num = b-a,cnt=1;
		if(a==1){
			cout<<b<<"\n";
			return ;
		}
		for(ll i = a;i*i<=b-a;i++){
			if((b-a)%i==0){
				cout<<b+i-a<<"\n";
				return ;
			}
		}
		ll sq = 1;
		for(sq = 1;sq*sq<=b-a;sq++);
		for(ll i = sq;i>=1;i--){
			if((b-a)%i==0&&(b-a)/i>=a){
				cout<<b+((b-a)/i)-a<<"\n";
				return ;
			}
		}
		
		cout<<a*b<<"\n";
	}
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) f();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
