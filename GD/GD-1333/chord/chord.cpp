#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=5e5+10;
const ll inf=0x3f3f3f3f3f3f3f3f;
int c,t;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(1<=c&&c<=15){
			ll ans=inf;
			for(int i=0;i<=b-a;i++){
				ll x=a+i,y=b+i;
				ans=min(ans,x/gcd(x,y)*y);
			}
			cout<<ans<<'\n';
		}
		else if(16<=c&&c<=18||c==0){
			ll p=b-a;
			if(p>=5e4){
				a=(a-1+p)/p,b=(b-1+p)/p;
				ll ans=inf;
				for(int i=0;i<=b-a;i++){
					ll x=a+i,y=b+i;
					ans=min(ans,x/gcd(x,y)*y);
				}
				cout<<ans*p<<'\n';
			}
			else{
				ll ans=inf;
				for(int i=0;i<=b-a;i++){
					ll x=a+i,y=b+i;
					ans=min(ans,x/gcd(x,y)*y);
				}
				cout<<ans<<'\n';
			}
		}
	}
	
}
/*
0 4
1 1
1000 1
4 13
999 1000

0 3
1000000000 1
398999 1198999
900000001 999999991
*/
