#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=4e5+5;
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
ll c,t,n,q,a[N],b[N],ma,ans;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(ll i=1;i<=n;i++){
			a[i]=read(),b[i]=read();
		}
		sort(a+1,a+n+1);
//		for(ll i=n-1;i>0;i--) a[i]+=a[i+1];
		ans-=ma;
		for(ll i=1;i<n;i++) ll x=read(),y=read();
		for(ll i=1;i<=q;i++){
			ll x=read(),y=read();
			if(x<n) write(a[1]);
			else write(0);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
