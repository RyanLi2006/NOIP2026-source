#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,a,b,x,c,ans,ta,tb;
ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		c=a-b;
		ans=a/gcd(a,b)*b;
		for(ll i=1;i*i<=c;i++){
			if(c%i!=0) continue;
			if(b%i!=0){
				x=i-b%i;
				ta=a+x;
				tb=b+x;
				ans=min(ans,ta/i*tb);
			}
			if(i*i!=c&&b%(c/i)!=0){
				x=(c/i)-b%(c/i);
				ta=a+x;
				tb=b+x;
				ans=min(ans,ta/(c/i)*tb);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
