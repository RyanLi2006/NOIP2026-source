#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,cyin[100005],tot=0;
inline ll read(){
	ll xx=0,sta=1;char cc=getchar();
	while(cc<'0'||cc>'9'){if(cc=='-')sta=-1;cc=getchar();}
	while(cc>='0'&&cc<='9'){xx=xx*10+cc-'0';cc=getchar();}
	return xx*sta;
}
inline void write(ll xx){
	if(xx<0){putchar('-');xx=llabs(xx);}
	if(xx>9) write(xx/10);
	putchar(xx%10+'0');
}
void work(ll a){
	tot=0;
	for(ll i=1;i*i<=a;i++){
		if(a%i==0) cyin[++tot]=i;
	}
	for(ll i=tot;i>=1;i--){
		if(a==cyin[i]*cyin[i]) continue;
		cyin[++tot]=a/cyin[i];
	}
}
ll qgcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(y==0) return x;
	return qgcd(y,x-y);
}
ll getans(ll a,ll b,ll x){return (a+x)/qgcd(b-a,a+x)*(b+x);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		ll a=read(),b=read();
		if(a>b) swap(a,b);
		ll cha=b-a,ans=getans(a,b,0);
		work(cha);
		for(ll i=1;i<=tot;i++){
			ll x=(a/cyin[i]+1)*cyin[i]-a;
			ans=min(ans,getans(a,b,x));
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
