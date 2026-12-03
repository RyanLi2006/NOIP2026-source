#include <iostream>
using namespace std;
using ll=__int128;
ll a,b;
ll c(ll x,ll y){
	if((x>0&&y>0)||(x<0&&y<0)){
		return x%y==0?x/y:x/y+(ll)1;
	}
	return x/y;
}
ll f(ll x){
	ll ans=1e18;
	for(ll i=1;i*i<=x;i++){
		if(x%i)continue;
		ll ci=c(b,x/i);
		ans=min(ans,(ci*x/i)*(ci+i));
		ci=c(b,i);
		ans=min(ans,(ci*x/i)*(ci+i));
	}
	return ans;
}
ll ct,t;
ll read(){
	char k=getchar();
	ll r=0;
	while(!(k>='0'&&k<='9')){
		k=getchar();
	}
	while((k>='0'&&k<='9')){
		r*=(ll)10;
		r+=(ll)(k-'0');
		k=getchar();
	}
	return r;
}
void out(ll x){
	if(x<(ll)10){
		putchar(x+'0');
		return;
	}
	out(x/(ll)10);
	putchar(x%(ll)10+'0');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ct=read();
	t=read();
	while(t--){
		a=read();
		b=read();
		if(a<b)swap(a,b);
		if(a%b==0){
			out(a);
			putchar('\n');
			continue;
		}
		out(f(a-b));
		putchar('\n');
	}
	return 0;
} 
