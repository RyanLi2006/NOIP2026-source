#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int read(){
	int x=0,c=getchar();
	bool neg=false;
	while(!isdigit(c)){
		if(c=='-') neg=true;
		c=getchar();
	}
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	return neg?-x:x;
}
void write(int x){
	if(x<10){putchar(x+'0');return;}
	write(x/10);
	putchar(x%10+'0');
}
int C,T,n,q;
int a[N],x[N],s[N];
int f[N];
int solve1(int b,int y,int g){
	int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
	bool vr=0,vl=0;
	int di=1;
	while(1){
		if(di){
			if(r>n) return b;
			if(g<x[r]-y) return b;
			g-=x[r]-y;
			y=x[r];
			if(a[r]<=b){
				b+=a[r];
				r++;
				vr=0;
			}else{
				if(vr) return b;
				vr=1;
				di^=1;
			}
		}else{
			if(l<1) return b;
			if(g<y-x[l]) return b;
			g-=y-x[l];
			y=x[l];
			if(a[l]<=b){
				b+=a[l];
				l--;
				vl=0;
			}else{
				if(vl) return b;
				vl=1;
				di^=1;
			}
		}
	}
}
void initc(){
	f[0]=-0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)
		f[i]=max(f[i-1],a[i]-s[i-1]);
}
int solvec(int b,int y,int g){
	int p=upper_bound(f+1,f+n+1,b)-f-1;
	if(p==0) return 0;
	if(x[p]-y<=g) return s[p];
	else{
		int p2=upper_bound(x+1,x+n+1,y+g)-x-1;
		return s[p2];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//freopen("brave.err","w",stderr);
	C=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			x[i]=read();
		if(C>=15&&C<=17) initc();
		while(q--){
			int b=read(),y=read(),g=read();
			if(C<=14) b=solve1(b,y,g);
			else if(C>=15&&C<=17) b+=solvec(b,y,g);
			write(b);putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
