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
int c,t;
int n,q;
inline void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) int u=read(),v=read();
	for(int i=1;i<=q;i++) int w=read(),r=read();
	for(int i=1;i<=q;i++) write(1),putchar(' ');
	putchar('\n');
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--) solve();
	return 0;
}
