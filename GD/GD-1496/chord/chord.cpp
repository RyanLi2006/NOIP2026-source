#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;
#define ll long long
inline ll read(){
	ll f=1,s=0;
	char t=getchar();
	while(t<'0'||t>'9'){
		if(t=='-') f=-1;
		t=getchar();
	}
	while(t>='0'&&t<='9'){
		s=s*10+t-'0';
		t=getchar();
	}
	return f*s;
}
inline void write(ll x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const ll inf=0x3f3f3f3f3f3f3f3f;
ll c,t;
inline void cul1(ll a,ll b){
	ll x=0;
	x=ceil((b*1.0)/((a-b)*1.0))*(a-b)-b;
	ll ans=(a+x)*(b+x)/__gcd(a+x,b+x);
	write(ans),putchar('\n');
}
inline void cul2(ll a,ll b){
	ll c=a-b,ans=inf;
	for(ll i=1;i*i<=c;i++){
		if(c%i==0){
			if(i>=b){
				ll x=i-b;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			if(c/i>=b){
				ll x=c/i-b;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
		}
	} 
	write(ans),putchar('\n');
}
inline void solve(){
	ll a=read(),b=read();
	if(a==b){write(a),putchar('\n');return ;} 
	if(a<b) swap(a,b);
	if(a-b==1){write(a*b),putchar('\n');return ;}
	if(a%b==0){write(a),putchar('\n');return ;}
	if(b>a-b) cul1(a,b);
	else cul2(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--) solve();
	return 0;
}
