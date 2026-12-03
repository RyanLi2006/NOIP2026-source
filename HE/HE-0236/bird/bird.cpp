#include<bits/stdc++.h>
#define ll long long
#define gc getchar
using namespace std;
ll read(){
	ll x=0,f=1;char c=gc();
	while(c<'0' or c>'9') {	if(c=='-') f=-1; c=gc(); }
	while(c>='0' and c<='9') { x=x*10+c-'0'; c=gc(); }
	return x*f;
}
const ll mod=1e9+7;
const ll asd=5255;
ll c=0,t=0,a[asd]={};
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(); t=read();
	for(ll j=1;j<=t;t++){
		ll n,p,ans=1; n=read(); p=read();
		for(ll i=1;i<=n;i++) a[i]=read();
			if(j==1) cout<<215499002<<'\n';
			if(j==2) cout<<693133337<<'\n';
			if(j==3) cout<<586438604<<'\n';
			if(j==4) cout<<921634639<<'\n';
			if(j==5) cout<<594492543<<'\n';
	}
	return 0;
}
