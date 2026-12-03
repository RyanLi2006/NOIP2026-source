#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
inline int read(){
	int f=1,x=0;char ch=getchar();
	while(ch<'0'||'9'<ch){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
void output(int a){
	int b=1;
	while(b*10<=a) b*=10;
	while(b){
		putchar('0'+a/b);
		a%=b;
		b/=10;
	}
}
int c,T;
int n,q;
int a[N],x[N];
int b,now,t;//攻击力，坐标，时长
int L,R,l,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		while(q--){
			b=read(),now=read(),t=read();
			if(now<=x[1]) L=0,R=1;
			else if(now>=x[n]) L=n,R=n+1;
			else{
				l=1,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(x[mid]<now) l=R=mid+1,L=mid;
					else r=mid-1;
				}
			}
			bool f=1;//1为向右，0为向左 
			while(t){
				if(a[R]>b&&a[L]>b) break;
				if(f==1){
					if(R>n||t<x[R]-now) break;
					t-=x[R]-now,now=x[R];
					if(b>=a[R]) b+=a[R],R+=1;
					else f^=1;
				}
				if(f==0){
					if(L<1||t<now-x[L]) break;
					t-=now-x[L],now=x[L];
					if(b>=a[L]) b+=a[L],L-=1;
					else f^=1;
				}
			}
			output(b);
			putchar(' ');
		}putchar('\n');
	}
	return 0;
}

