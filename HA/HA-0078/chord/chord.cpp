#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+10;
int cnt=0,m=0;
ll read(){
	ll x=0ll,y=1ll;char ch;
	while((ch=getchar())<'0' || ch>'9') if(ch=='-') y=-1ll;
	while(ch>='0' && ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*y;
}
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		cnt=m=0;
		ll x=read(),y=read();
		if(x>y) swap(x,y);
		ll ans=x/gcd(x,y)*y;
		ll m=abs(x-y);
		for(int i=y-x;i>=(y-x-800000) && i;i--){
			ll res=(x+i)/gcd(x+i,y+i)*(y+i);
			ans=min(ans,res);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
