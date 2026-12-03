#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[200005],n,q;
inline int read(){
	int ret=0,f=1;char ch=getchar();
	while(!isdigit(ch)) f^=!(ch^'-'),ch=getchar();
	while( isdigit(ch)){
		ret=(ret<<3)+(ret<<1)+(ch^48);
		ch=getchar();
	}
	return ret*(f-(f^1));
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++) read(),a[i]=read();
		for(int i=1;i< n;i++) read(),read();
		sort(a+1,a+n+1);
		while(q--){
			int w=read(),r=read();
			printf("%lld%c",a[n-w],q?' ':'\n');
		}
	}
	return 0;
}