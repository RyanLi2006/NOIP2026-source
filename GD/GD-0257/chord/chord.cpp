#include<bits/stdc++.h>
#define ll long long
#define love_Elysia return
#define forever 0
using namespace std;
int c,t;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0)return x;
	else return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		ll cha=b-a;
		ll r=a%cha;
		if(c<=15){
			ll ans=a*b/gcd(a,b);
			for(int x=1;x<=cha;x++){
				ans=min(ans,(a+x)*(b+x)/gcd(r+x,cha));
			}
			cout<<ans<<'\n';
		}
		else if(c>=16&&c<=18){
			ll ans=a*b/gcd(a,b);
			if(r==0){
				ans=min(ans,(a+1)*(b+1));
			}
			ans=min(ans,(a+cha-r)*(b+cha-r)/cha);
			cout<<ans<<'\n';
		}
		else{
			ll ans=a*b/gcd(a,b);
			for(int x=1;x+r<=cha;x++){
				ans=min(ans,(a+x)*(b+x)/gcd(r+x,cha));
			}
			cout<<ans<<'\n';
		}
	}
	
	love_Elysia forever;
} 
/*
0 4
1 1
1000 1
4 13
999 1000
*/
