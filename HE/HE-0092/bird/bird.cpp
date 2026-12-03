#include<bits/stdc++.h>//遗憾离场 
using namespace std;
typedef long long ll;
const int N=5010;
const int mod=1e9+7;
ll c,t,n,p,a[N],tmp[N];
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-'0';c=getchar();}
	return x*f;
}
inline void write(ll x){
	if(x<0){putchar('-'),x=-x;}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
inline ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
inline ll calc(){
	ll res=0;
	for(int i=1;i<=n;i++)res+=tmp[i];
	return qpow(p,res);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		memset(a,0,sizeof(a));
		n=read();p=read();
		ll ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int x=1;x<=n;x++){
			for(int l=1;l<=x;l++){
				for(int r=x;r<=n;r++){
				for(int idx=1;idx<=n;idx++)tmp[idx]=a[idx];
				for(int k=l;k<=r;k++)tmp[k]=x;
				ans=(ans+calc())%mod;
				}
			}
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
//人事已尽，接下来就
//且听风吟ba 





//事已至此，先吃德芙吧，复杂度你免费了 
