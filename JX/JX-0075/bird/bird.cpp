#include<bits/stdc++.h>

#define ll long long
#define ris(x,y,z) for(ll x=y;x<z+1;++x)
#define ful(x,y,z) for(ll x=y;x>z-1;--x)
#define riso(x,y,z,a) for(ll x=y;x!=a;x=z)//riso(i,h[u],e[i].n,0)
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)

using namespace std;

const ll N=5005,mod=1e9+7;

ll c,T,n,p,a[N],ans;

struct aaa{
	ll a,b,c;
}a3[23]={
	{0,0,0},{1,0,0},{1,1,0},{1,1,1},{0,2,0},{2,2,0},{0,2,2},
	{2,2,2},{0,0,3},{0,3,3},{3,3,3},{1,1,2},{1,2,2},{1,1,3},
	{1,2,3},{2,2,3},{2,2,2},{2,3,3},{3,3,3},{3,2,3},{1,0,3},
	{0,2,3},{1,2,0}
};

struct aa{
	ll a,b;
}a2[6]={
	{0,0},{1,0},{0,2},{1,1},{2,2},{1,2}
};

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)
			res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}

signed main(){
	fre("bird");
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		ris(i,1,n)
			cin>>a[i];
		if(n==3){
			map<pair<ll,pair<ll,ll> > ,ll> m;
			ris(i,0,22){
				aaa f=a3[i];
				if(f.a==0)
					f.a=a[1];
				if(f.b==0)
					f.b=a[2];
				if(f.c==0)
					f.c=a[3];
				pair<ll,pair<ll,ll> > F={f.a,{f.b,f.c}};
				m[F]=1;
			}
			for(auto _:m){
				pair<ll,pair<ll,ll> > f=_.first;
				ll s=f.first+f.second.first+f.second.second;
				ans=(ans+qpow(p,s))%mod;
			}
			cout<<ans<<'\n';
			continue;
		}
		if(n==2){
			map<pair<ll,ll> ,ll> m;
			ris(i,0,5){
				aa f=a2[i];
				if(f.a==0)
					f.a=a[1];
				if(f.b==0)
					f.b=a[2];
				pair<ll,ll> F={f.a,f.b};
				m[F]=1;
			}
			for(auto _:m){
				pair<ll,ll> f=_.first;
				ll s=f.first+f.second;
				ans=(ans+qpow(p,s))%mod;
			}
			cout<<ans<<'\n';
			continue;
		}
		if(n==1){
			if(a[1]!=1)
				ans+=1;
			ans+=p;
			ans%=mod;
		}
		cout<<qpow(p,n)%mod;
	}
	return 0;
}
