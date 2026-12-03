//SN-0050 石丰源 安康长兴综合高级中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int maxn=5e5+10;
char buf[1<<20],*p1,*p2;
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
inline ll read(){
	char c=getchar(); ll t=1,k=0;
	for(;'0'>c||c>'9';c=getchar()) if(c=='-') t=-1;
	for(;'0'<=c&&c<='9';c=getchar()) k=k*10+(c^48);
	return t*k;
}
int c,t,n,q,rf,re,lf,cnt,opt,flg,end;
ll a[maxn],ch[maxn],x[maxn],b,y,r,L,R,cl,cr,rcnt,lcnt,ldis,rdis;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		a[1]=0,x[1]=-1e18;
		n++;
		for(int i=2;i<=n;i++) a[i]=read();
		for(int i=2;i<=n;i++) x[i]=read();
		for(int i=1;i<n;i++) ch[i]=x[i+1]-x[i];	
		for(int i=1;i<=q;i++){
			b=read(),y=read(),r=read();
			if(y>x[n]){
				printf("%lld ",b); continue;
			}
			int pos=lower_bound(x+1,x+n+1,y)-x-1;
			L=pos,R=pos+1,ldis=y-x[L],rdis=x[R]-y,opt=1,flg=1,end=0,rcnt=0,lcnt=0,rf=1,lf=1,re=0;
			while(r>=0){
				if(opt==1){
					if(flg==1){
						if(r-rdis<0){end=1; break;}
						else if(b>=a[R]){
							r-=rdis; b+=a[R];
							if(++rcnt>=n-pos){end=1; break;}
							lf=1,L=R;
						}else if(b<a[R]) rf=0,opt=0;
						if(opt) flg=0;
					}
					if(end) break;
					while(rcnt<n-pos&&opt){
						if(!re&&r-ch[R]<0){end=1; break;}
						if(b>=a[R+1]||re){
							r-=ch[R]; b+=a[++R];
							if(++rcnt>=n-pos){end=1; break;}
							lf=1,re=0;
						}else if(b<a[R+1]){							
							ll dis=(x[R+1]-x[L]);
							if(r-dis<0){end=1; break;}
							r-=dis,rf=0,opt=0,re=1;
						}
					}
					if(end) break;
				}if(!opt){
					if(flg==1){
						if(r-ldis<0){end=1; break;}
						else if(b>=a[L]){
							r-=ldis; b+=a[L];
							if(++lcnt>=pos-1){end=1; break;}
							rf=1,R=L;
						}else if(b<a[L]) lf=0,opt=1;
						flg=0;
					}
					while(lcnt<pos-1&&(!opt)){
						if(!re&&r-ch[L-1]<0){end=1; break;}
						if(re||b>=a[L-1]){
							r-=ch[L-1]; b+=a[--L];
							if(++lcnt>=pos-1){end=1; break;}
							rf=1,re=0;
						}else if(b<a[L-1]){
							ll dis=(x[R]-x[L-1]);
							if(r-dis<0){end=1; break;}
							r-=dis,lf=0,opt=1,re=1;
						}
					}
					if(end)	break;	
				}
				if(lf==0&&rf==0) break;
				if(lcnt==pos-1||rcnt==(n-pos-1)) break;
			}
			printf("%lld ",b);
		}puts("");
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
6 1
6 4 2 1 3 5
1 2 3 5 6 7
1 4 100
*/
