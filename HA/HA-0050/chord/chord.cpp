#include<bits/stdc++.h>
#define ll long long
using namespace std;
int id,T;
ll a,b,c,ans,mx,d;
ll lcm(ll x,ll y){
	return x*y/__gcd(x,y);
}
void solve(){
	cin>>a>>b;
	ans=lcm(a,b);
	if(a==b) cout<<a<<'\n';
	else if(abs(a-b)==1){
		cout<<ans<<'\n';
	}
	else{
		if(a>b) swap(a,b);
		c=b-a;
		if(c<=a){
			d=((a-1)/c+1)*c;
			b+=d-a;
			cout<<min(ans,lcm(b,d))<<'\n';
		} 
		else{
			mx=c;
			for(ll i=2;i<=sqrt(c);i++){
				if(c%i) continue;
				if(i>a) mx=min(mx,i);
				if(c/i>a) mx=min(mx,c/i);
			}
			cout<<min(ans,b+mx-a)<<'\n';
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--) solve();
	return 0;
}
