#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int n,q,a[N],x[N];
ll s[N],ans;
inline ll read(){
	ll x=0,op=1;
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
inline void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int search(int pos){
	int l=1,r=n;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]>=pos) r=mid-1;
		else l=mid+1;
	}
	return r+1;
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+1LL*a[i];
	}
	for(int i=1;i<=n;i++) x[i]=read();
	while(q--){
		int y,pos,dir=1,s[2];
		ll b=read(),r;
		y=read(),r=read();
		s[0]=s[1]=search(y);
		s[1]--;
		while(true){
			int op=dir>0?0:1;
			while(s[op]>0&&s[op]<=n&&(x[s[op]]-y)*dir<=r){
				r-=(x[s[op]]-y)*dir;
				y=x[s[op]];
				if(b>=a[s[op]]) b+=a[s[op]];
				else break;
				s[op]+=dir;
			}
			if(r<(x[s[op]]-y)*dir||s[op]<1||s[op]>n) break;
			if(b<a[s[0]]&&b<a[s[1]]) break;
			dir=-dir;
		}
		write(b),putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve();
	return 0;
}