#include<bits/stdc++.h>
using namespace std;
#define gc() p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++
//#define gc() getchar()
#define uint unsigned int
#define ull unsigned long long
char buf[1<<20],*p1,*p2;
template<typename T> inline void read(T& x){
	x=0;int f=1;char c=gc();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=gc();
	}
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^48);
		c=gc();
	}
	x*=f;
}
template<typename T> void print(T x){
	if(x>9){
		print(x/10);
	}
	putchar(x%10^48);
}
const int T=1e9;
int b[500005],h;
uint tx,t,n,q,a[500005];
ull c,s;
bool g,e;
struct pl{
	uint pre,nxt,d,v;
}ls[500005],u;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(tx),read(t);
	if(tx<=9){
		while(t--){
			read(n),read(q);
			for(uint i=1;i<=n;i++){
				read(a[i]);
			}
			for(uint i=1;i<=n;i++){
				read(b[i]);
				b[i]+=T;
			}
			while(q--){
				read(c),read(h),read(s);
				h+=T;
				for(uint i=1;i<=n;i++){
					ls[i]={i-1,i+1,(uint)b[i],a[i]};
				}
				uint bg=lower_bound(b+1,b+1+n,h)-b;
				if(bg>n||s<b[bg]-h){
					print(c);
					putchar(' ');
					continue;
				}else{
					s-=b[bg]-h;
					h=bg;
				}
				g=1;
				e=0;
				while(1){
					u=ls[h];
//					cout<<h<<' '<<c<<' '<<s<<' '<<u.d<<'\n';
					if(u.v>c){
						if(e){
							break;
						}
						e=1;
						g=!g;
						if(g){
							if(u.nxt>n||s<ls[u.nxt].d-u.d){
								break;
							}
							s-=ls[u.nxt].d-u.d;
							h=u.nxt;
						}else{
							if(!u.pre||s<u.d-ls[u.pre].d){
								break;
							}
							s-=u.d-ls[u.pre].d;
							h=u.pre;
						}
					}else{
						e=0;
						c+=u.v;
						ls[u.pre].nxt=u.nxt;
						ls[u.nxt].pre=u.pre;
						if(g){
							if(u.nxt>n||s<ls[u.nxt].d-u.d){
								break;
							}
							s-=ls[u.nxt].d-u.d;
							h=u.nxt;
						}else{
							if(!u.pre||s<u.d-ls[u.pre].d){
								break;
							}
							s-=u.d-ls[u.pre].d;
							h=u.pre;
						}
					}
				}
				print(c);
				putchar(' ');
			}
			putchar('\n');
		}
	}
	
	return 0;
}