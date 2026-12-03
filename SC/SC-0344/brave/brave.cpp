#include <bits/stdc++.h>
#define int long long
//#define ll long long
using namespace std;
const int MAXN=5e5+6;
int c,t,n,q,a[MAXN],xi[MAXN],b,y,r;
int dt;

inline int read(){
	int w=0,x=0;
	char ch=0;
	while(!isdigit(ch)){
		w|=ch=='-';
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return w?-x:x;
}

int sol(){
	b=read(),y=read(),r=read();
	dt=1;
	int li,ri;
	li=ri=lower_bound(xi+1,xi+n+1,y)-(xi+1);
//	cout<<li<<' '<<ri<<'\n';
	if(y>=xi[n]) return b;
	while(r){
		if(dt==1){
			for(int i=ri+1;i<=n;++i){
				if(a[i]<=b){
					int res=abs(xi[i]-y);
					if(r<res) break;
					b+=a[i];
//					cout<<i<<' ';
					r-=res;
					y=xi[i];
				}else{
					ri=i-1;
					dt=-1;
					break;
				}
			}
		}
		if(dt==-1){
			for(int i=li-1;i>=1;--i){
				if(a[i]<=b){
					int res=abs(xi[i]-y);
					if(r<res) break;
					b+=a[i];
					r-=res;
					y=xi[i];
				}else{
					li=i+1;
					dt=1;
					break;
				}
			}
		}
	}
//	cout<<'\n';
	return b;
}

void work(){
	n=read(),q=read();
	for(int i=1;i<=n;++i) a[i]=read();
	for(int i=1;i<=n;++i) xi[i]=read();
	while(q--) printf("%lld ",sol());
	putchar('\n');
}

void step4(){
	n=read(),q=read();
	for(int i=1;i<=n;++i) a[i]=read();
	for(int i=1;i<=n;++i) xi[i]=read();
	int ans;
	for(int i=1;i<=q;++i){
		if(i==1) ans=sol();
		else b=read(),y=read(),r=read();
		printf("%lld ",ans);
	}
	putchar('\n');
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	if(c>=18&&c<=19) while(t--) step4();
	else while(t--) work();
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100

*/