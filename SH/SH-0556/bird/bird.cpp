#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll base=149,mod=1000000007;
ll c,t,n,p,a[5009],ans;
unordered_map<ll,bool> vst;
ll read(){
	ll ret=0,ty=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')
			ty=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return ret*ty;
}
void write(ll num){
	if(num<0){
		putchar('-');
		num=-num;
	}
	if(num>9)
		write(num/10);
	putchar(num%10+'0');
}
ll fastp(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1)
			ret=ret*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ret;
}
ll hsh(){
	ll ret=0;
	for(ll i=1;i<=n;i++)
		(ret+=fastp(base,i)*a[i]%mod)%=mod;
	return ret;
}
ll calc(){
	ll sum=0;
	for(ll i=1;i<=n;i++)
		sum+=a[i];
	return fastp(p,sum);
}
void dfs(){
	if(vst[hsh()])
		return;
	vst[hsh()]=1,(ans+=calc())%=mod;
	vector<ll> b(n+1);
	for(ll i=1;i<=n;i++)
		b[i]=a[i];
	for(ll x=1;x<=n;x++)
		for(ll l=1;l<=x;l++)
			for(ll r=x;r<=n;r++){
				fill(a+l,a+r+1,x);
				dfs();
				for(ll i=1;i<=n;i++)
					a[i]=b[i];
			}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read();
		vst.clear(),ans=0;
		for(ll i=1;i<=n;i++)
			a[i]=read();
		dfs();
		write(ans),putchar('\n');
	}
	return 0;
}
