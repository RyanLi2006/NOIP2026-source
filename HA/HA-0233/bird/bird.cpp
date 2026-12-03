#include<bits/stdc++.h>
#define ll long long
#define gc getchar
using namespace std;

const int N=1000000;
ll c,t,MOD=1e9+7;
ll a[N];

ll read(){
	ll s=0,w=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=gc(); 
	}
	return s*w;
}

ll qpow(ll a,ll b){
	ll res=0;
	while(b){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		ll n,p;
		n=read();p=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
		}
		ll ans=1; 
		for(ll i=1;i<=n;i++){
			ans=ans*n%MOD;
		}
		cout<<qpow(p,ans)<<'\n';
	}
	return 0;
}
