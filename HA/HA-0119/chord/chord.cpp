#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll r=0,w=1;char c=getchar();
	while(!isdigit(c)) w=(c=='-')?(-1):(w),c=getchar();
	while(isdigit(c)) r=(r<<3)+(r<<1)+(c^48),c=getchar();
	return r*w;
}const int N=1e5+5;
ll a,b,cha;
ll myfind(ll l,ll r){
	ll ans=r;
	for(ll i=1;i<=sqrt(r);i++){
		if(r%i==0){
			if(i>=l) return i;
			else if(r/i>=l)ans=r/i;
		}
	}if(ans>=l)return ans;
}
ll mygcd(ll l,ll r){
	if(l==r) return l;
	if(l>r)swap(l,r);
	return mygcd(r-l,l);
}
ll calc(ll l,ll r){
	return l/mygcd(l,r)*r;
}
void solve(){
	a=read(),b=read();
	if(a>b) swap(a,b);
	cha=b-a;
	if(cha==0)
		printf("%lld\n",a);
	else if(cha==1)
		printf("%lld\n",a*b);
	else{
		ll l=a/cha+(a%cha>0),r=b/cha+(b%cha>0);
		l*=cha,r*=cha;
		if(a>=cha) printf("%lld\n",calc(l,r));
		else{
			l=myfind(a,cha);r=l+cha;
			printf("%lld\n",calc(l,r));
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=read();T=read();
	while(T--) solve();
	return 0;
}
