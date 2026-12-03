#include<bits/stdc++.h>
using namespace std;
#define _for(i,x,y,z) for(register int i=x;i<=y;i+=z)
#define _for1(i,x,y,z) for(register int i=x;i>=y;i-=z)
#define ms(x,y) memset(x,y,sizeof(x))
typedef long long ll;
ll a,b,ans;
int cnt;
void check(ll X){
	ll S=b/X+(b%X!=0);
	ll S1=a/X+(a%X!=0);
	if(S%S1==0)ans=min(ans,S*X);
	else ans=min(ans,S/__gcd(S,S1)*S1*X);
}void solve(){
	cin>>a>>b;
	ans=LLONG_MAX;
	if(a>b)swap(a,b);
	if(a==1){
		cout<<b<<"\n";
		return;
	}if(b==1){
		cout<<a<<"\n";
		return;
	}if(b%a==0){
		cout<<b<<"\n";
		return;
	}if(b-a==1){
		ll S=a*b;
		cout<<S<<"\n";
		return; 
	}ll x=b-a;
	_for(i,1,sqrt(x),1){
		if(x%i==0){
			check(i);
			if(x/i!=i)check(x/i);
		}
	}cout<<ans<<"\n";
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
}
