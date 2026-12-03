#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,ans;
inline ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
inline ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
void solve2(){
	if(a<b) swap(a,b);
	if(a%b==0){
		cout<<a<<"\n";
		return;
	}
	ll k=b/(a-b);
	if(b%(a-b)!=0) k++;
	ll kk=k*a/b;
	for(ll i=kk;i>=k+1;i--){
		ll ansfz=k*a-i*b;
		ll ansfm=i-k;
		if(ansfz%ansfm==0){
			ans=ansfz/ansfm*k+k*a;
			break;
		}	
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		solve2();
	}
	return 0;
}
