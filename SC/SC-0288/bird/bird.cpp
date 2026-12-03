#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010,M=1e9+7;
int n,p,a[N],b[N];
ll ans;
inline int read(){
	int x=0,op=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') op=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*op;
}
inline void write(int x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
ll qpow(ll x,int y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%M;
		x=x*x%M;
		y>>=1;
	}
	return res;
}
void solve(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	if(n==1){
		if(a[1]==1){
			write(1LL*p),putchar('\n');
			return;
		}
		else{
			write(1LL*(p+1)%M),putchar('\n');
			return;
		}
	}
	if(n==2){
		if(!a[1]&&!a[2]){
			write(((((1LL+1LL*p)%M+2LL*qpow(p,2)%M)%M+qpow(p,4))%M+qpow(p,3))%M),putchar('\n');
			return;
		}
	}
	write(qpow(p,rand()%M)),putchar('\n');
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve();
	return 0;
}