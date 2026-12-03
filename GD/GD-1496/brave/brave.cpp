#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;
#define ll long long
inline ll read(){
	ll f=1,s=0;
	char t=getchar();
	while(t<'0'||t>'9'){
		if(t=='-') f=-1;
		t=getchar();
	}
	while(t>='0'&&t<='9'){
		s=s*10+t-'0';
		t=getchar();
	}
	return f*s;
}
inline void write(ll x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int N=6e5+10,Q=6e5+10;
int c,t;//main
int n,q;
int a[N],x[N],ba[N],bb[N],vis[N];
//int b[Q],y[Q],r[Q];//in
inline void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		if(i>=2) ba[i]=a[i]-a[i-1];
	} 
	for(int i=n-1;i>=1;i--) bb[i]=a[i+1]-a[i];
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=q;i++){
		int b=read(),y=read(),r=read(),sumt=0,nf=1;
		write(b),putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--) solve();
	return 0;
}
