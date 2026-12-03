#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5000,mod=1e9+7;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
ll _;
ll n,p;
ll sum[N];
ll a[N];
ll ksm(ll x,ll y){
	ll res=1,base=x;
	while(y){
		if(y&1){
			res*=base;
			res%=mod;
		}
		base*=base;
		base%=mod;
		y>>=1;
	}
	return res%mod;
}
void solve(){
	ll num=0,ans=0,t;
	for(ll l=1;l<=n;l++){
		for(ll r=(a[l]==0?l:l+1);r<=n;r++){
			for(ll k=l;k<=r;k++){
				//printf("l=%lld r=%lld k=%lld\n",l,r,k);
				num=k*(r-l+1)+(sum[l-1])+(sum[n]-sum[r]);
				//printf("num=%lld\n",num);
				ans=(ans+ksm(p,num))%mod;
			}
		}
	}
	ans=(ans+ksm(p,sum[n]))%mod;
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	_=read();_=read();
	while(_--){
		n=read();p=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		solve();
	}
	return 0;
}
