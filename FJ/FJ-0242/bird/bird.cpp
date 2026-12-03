#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5005,mod=1e9+7;
ll c,T,n,p,a[N],ans,d[N];
ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')
	k=k*10+c-'0',c=getchar();
	return k*f;
}
void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
ll quick_power(ll b,ll x){
	ll res=1;
	while(x){
		if((x&1)==1) res=res*b%mod;
		b=b*b%mod;
		x>>=1;
	}
	return res;
}
void dfs(ll num,ll s){
	if(num>n){
		bool flag=true;
		for(int i=1;i<=n;i++)
		if(d[i]>i&&d[d[i]]<=i){flag=false;break;}
		if(!flag) return ;
		ans=(ans+quick_power(p,s))%mod;
		return ;
	}
	d[num]=a[num];
	dfs(num+1,s+a[num]);
	d[num]=0;
	for(int i=1;i<=n;i++)
	if(i!=a[num]) d[num]=i,dfs(num+1,s+i),d[num]=0;
}
void solve(){
	n=read();p=read();
	for(int i=1;i<=n;i++)
	a[i]=read(),ans+=a[i];
	ans=0;
	if(n<=6){
		dfs(1,0);
		write(ans);putchar(10);
	}write(quick_power(p,n));putchar(10);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();T=read();
	while(T--) solve();
	return 0;
}
