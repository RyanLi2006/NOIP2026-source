#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef unsigned char uc;
char *p1,*p2,buf[1000010],obuf[1000010],*p3=obuf;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
#define pc(x) (p3==obuf+1000000&&fwrite(p3=obuf,1,1000000,stdout),*p3++=x)
int read(){
	int x=0;
	char c=gc();
	bool f=1;
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=gc();
	}
	while(c>47&&c<58){
		x=(x<<3)+(x<<1)+(c&15);
		c=gc(); 
	}
	return f?x:-x;
}
ll lread(){
	ll x=0;
	char c=gc();
	bool f=1;
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=gc();
	}
	while(c>47&&c<58){
		x=(x<<3)+(x<<1)+(c&15);
		c=gc(); 
	}
	return f?x:-x;
}
template<typename Tp>
void write(Tp x){
	if(x<0){
		pc('-');
		x=-x;
	}
	static char stk[40];
	int top=0;
	do{
		stk[++top]=x%10|48;
	}while(x/=10);
	while(top){
		pc(stk[top--]);
	}
}
template<typename Tp,typename Tp2>
void chmin(Tp&x,const Tp2&y){
	if(y<x){
		x=y;
	}
}
template<typename Tp,typename Tp2>
void chmax(Tp&x,const Tp2&y){
	if(x<y){
		x=y;
	}
}
namespace AIMAT{
	const int N=5.01e5;
	int a[N],pos[N],f[N][19];
	ll sum[N];
	void main(){
		int n=read(),Q=read();
		for(int i=1;i<=n;++i){
			f[i][0]=a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=0;i<18;++i){
			for(int j=1;j+(1<<i+1)-1<=n;++j){
				f[j][i+1]=max(f[j][i],f[j+(1<<i)][i]);
			}
		}
		for(int i=1;i<=n;++i){
			pos[i]=read();
		}
		pos[0]=pos[1]-1;
		pos[n+1]=pos[n]+1;
		while(Q--){
			ll w=read(),d;
			int l,r,x=read(),y=lower_bound(pos+1,pos+n+1,x)-pos;
			bool o=1;
			d=lread();
			if(y==n+1){
				write(w);
				pc(' ');
				continue;
			}
			r=y;
			l=y-1;
			d-=pos[y]-x;
			while(d>=0&&(a[l]<=w||a[r]<=w)){
				if(o){
					if(r==n+1){
						break;
					}
					if(a[r]>w){
						d-=pos[r]-pos[l];
						o=0;
						continue;
					}
					for(int i=18;~i;--i){
						if(r+(1<<i)-1<=n&&f[r][i]<=w&&pos[r+(1<<i)-1]-pos[r]<=d){
							d-=pos[r+(1<<i)]-pos[r];
							w+=sum[r+(1<<i)-1]-sum[r-1];
							r+=1<<i;
						}
					}
				}else{
					if(!l){
						break;
					}
					if(a[l]>w){
						d-=pos[r]-pos[l];
						o=1;
						continue;
					}
					for(int i=18;~i;--i){
						if(l-(1<<i)>=0&&f[l-(1<<i)+1][i]<=w&&pos[l]-pos[l-(1<<i)+1]<=d){
							d-=pos[l]-pos[l-(1<<i)];
							w+=sum[l]-sum[l-(1<<i)];
							l-=1<<i;
						} 
					}
				}
			}
			write(w);
			pc(' ');
			continue;
		}
		pc('\n');
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read();
	int testcase=read();
	while(testcase--){
		AIMAT::main();
	}
	fwrite(obuf,1,p3-obuf,stdout);
	return 0;
}
