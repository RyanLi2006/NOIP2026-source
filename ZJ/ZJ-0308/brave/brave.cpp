#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=500005;
int c,T,n,q,a[maxn],b[maxn],ned[maxn],mx[maxn],sum[maxn];
inline int read(){
	int ret=0,f=1;char ch=getchar();
	while(!isdigit(ch)) f^=!(ch^'-'),ch=getchar();
	while( isdigit(ch)){
		ret=(ret<<3)+(ret<<1)+(ch^48);
		ch=getchar();
	}
	return ret*(f-(f^1));
}
void solve1(){
	n=read();q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) b[i]=read();
	while(q--){
		int atk=read(),p=read(),t=read();
		int r=lower_bound(b+1,b+n+1,p)-b,l=r-1;
		if(r>n){
			printf("%lld%c",atk,q?' ':'\n');
			continue;
		}
		bool flg=1;
		for(int i=1;i<=4*n;i++){
			if(flg){
				t-=b[r]-p;
				p=b[r];
				if(t<0) break;
				if(a[r]<=atk) atk+=a[r],r++;
				else flg=0;
				if(r>n) break;
			}else{
				t-=p-b[l];
				p=b[l];
				if(t<0) break;
				if(a[l]<=atk) atk+=a[l],l--;
				else flg=1;
				if(l<1) break;
			}
		}
		printf("%lld%c",atk,q?' ':'\n');
	}
}
void solve2(){
	n=read();q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) b[i]=read();
	for(int i=1;i<=n;i++){
		ned[i]=a[i]-sum[i-1];
		mx[i]=max(mx[i-1],ned[i]);
		sum[i]=sum[i-1]+a[i];
	}
//	for(int i=1;i<=n;i++) printf("%d %d\n",ned[i],mx[i]);
	mx[n+1]=1ll<<60;
	b[n+1]=1ll<<60;
	while(q--){
		int atk=read(),p=read(),t=read();
		int A=upper_bound(mx+1,mx+n+2,atk)-mx-1,B=upper_bound(b+1,b+n+2,p+t)-b-1;
		int MAX=min(A,B);
		printf("%lld%c",sum[MAX]+atk,q?' ':'\n');
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();T=read();
	if(15<=c&&c<=17){
		while(T--) solve2();
	}else{
		while(T--) solve1();
	}
	return 0;
}