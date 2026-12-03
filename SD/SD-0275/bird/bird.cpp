#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e3+5,mod=1000000007;
inline ll read(){
	ll f=1,w=0;
	char ch=getchar();
	for(;ch>'9' or ch<'0';ch=getchar())if(ch=='-') f=-1;
	for(;ch>='0' and ch<='9';ch=getchar()) w=w*10+ch-'0';
	return f*w;
}
inline void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10),x%=10;
	putchar(x+'0');
}
ll c,t,n,p,f[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read();
		f[0]=1;
		for(ll i=1;i<=n;i++){
			ll x=read();
			f[i]=f[i-1]*p%mod;
		}
		for(ll i=1;i<=n;i++){
			f[i]+=f[i-1];
			f[i]%=mod;
		}
		write(f[n]),putchar('\n');
	}
	return 0;
}
