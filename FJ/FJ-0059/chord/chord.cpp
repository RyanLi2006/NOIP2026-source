#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int id,T;
ll x,y,tmp;
inline ll read(){
	ll x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
inline void solve(){
	x=read(),y=read();
	if(x>y) swap(x,y);
	if(y%x==0){
		printf("%lld\n",y);
		return;
	}
	if(abs(y-x)==1){//A
		printf("%lld\n",x*y);
		return;
	}
	tmp=y-x;
	if(x*2<=y){
		ll pos=1;
		for(int i=2;i*i<=tmp;i++)
			if(tmp%i==0){
				pos=i;
				break;
			}
		if(x>tmp/pos){
			y+=tmp-x,x=tmp;
			x+=x%tmp;
			y+=y%tmp;
			ll g=__gcd(x,y);
			printf("%lld\n",x*y/g);
		}else printf("%lld\n",tmp/pos*(pos+1));
	}else{
		x-=x%tmp;
		y-=y%tmp;
		x+=tmp;
		y+=tmp;
		ll g=__gcd(x,y);
		printf("%lld\n",x*y/g);
	}
}
inline void solve1(){
	x=read(),y=read();
	if(x>y) swap(x,y);
	ll ans=1e9;
	for(ll i=0;i<=1000;i++){
		ll g=__gcd(x+i,y+i);
		ans=min(ans,(x+i)*(y+i)/g);
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	id=read(),T=read();
	while(T--){
		if(id<=9) solve1();//n^2 45pts
		else solve();
	}
	return 0;
}
