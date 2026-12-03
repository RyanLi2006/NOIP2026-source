#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace IO{
	constexpr int SIZE=1<<20;
	char *p1,*p2,*p3,inbuf[SIZE],outbuf[SIZE];
	#define getchar() (p1==p2&&(p2=(p1=inbuf)+fread(inbuf,1,SIZE,stdin),p1==p2)?EOF:*p1++)
	#define flush() (fwrite(outbuf,1,p3-outbuf,stdout),p3=outbuf)
	#define putchar(ch) ((p3==outbuf+SIZE&&(flush(),p3=outbuf)),*p3++=ch)
	struct Manager{
		Manager(){p3=outbuf;}
		~Manager(){flush();}
	}_;
	template<typename T>
	inline void read(T &x){
		int f=1,ch=getchar();x=0;
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=getchar();
		}
		while(isdigit(ch)){
			x=(x<<1)+(x<<3)+ch-'0';
			ch=getchar();
		}
		x*=f;
	}
	template<typename T>
	inline void write(T x){
		if(x<0) putchar('-'),x=-x;
		static int top=0,stk[30];
		do{
			stk[top++]=x%10+'0',x/=10;
		}while(x);
		do{
			putchar(stk[--top]);
		}while(top);
	}
}using namespace IO;
constexpr int N=500005,lN=19;
ll r,s[N],st1[lN][N],st2[lN][N];
int C,T,n,q,b,y,a[N],x[N];
inline void QueryR(ll &b,int &p){
	for(int i=lN-1;i>=0;i--){
		int np=p+(1<<i)-1;
		if(np>n) continue;
		if(b-s[p-1]>=st1[i][p]){
			b+=s[np]-s[p-1];
			p=np+1;
		}
	}
}
inline void QueryL(ll &b,int &p){
	for(int i=lN-1;i>=0;i--){
		int np=p-(1<<i)+1;
		if(np<1) continue;
		if(b+s[p]>=st2[i][p]){
			b+=s[p]-s[np-1];
			p=np-1;
		}
	}
}
inline ll Solve(ll b,int y,ll t){
	int r=upper_bound(x+1,x+1+n,y)-x,l=r-1;
	if(r==n+1) return b;
	t-=x[r]-y;
	y=x[r];
	if(t<0) return b;
	while(true){
		// cout<<l<<","<<r<<" "<<b<<endl;
		if(b<a[l]&&b<a[r]) return b;
		if(y==x[r]){
			if(b<a[r]){
				if(l<1) return b;
				t-=x[r]-x[l];
				y=x[l];
				if(t<0) return b;
			}else{
				// cout<<a[r]<<" "<<b<<endl;
				ll nb=b;
				int nr=r;
				QueryR(nb,nr);
				if(nr>n||t<x[nr]-y){
					int er=upper_bound(x+1,x+1+n,y+t)-x-1;
					return b+s[er]-s[r-1];
				}
				t-=x[nr]-y;
				y=x[nr],b=nb;
				r=nr;
			}
		}else{
			if(b<a[l]){
				t-=x[r]-x[l];
				y=x[r];
				if(t<0) return b;
			}else{
				ll nb=b;
				int nl=l;
				QueryL(nb,nl);
				if(nl<1||t<y-x[nl]){
					int el=lower_bound(x+1,x+1+n,y-t)-x;
					return b+s[l]-s[el-1];
				}
				t-=y-x[nl];
				y=x[nl],b=nb;
				l=nl;
			}
		}
		// if(clock()>0.5e6) exit(0);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(C),read(T);
	while(T--){
		read(n),read(q);
		for(int i=1;i<=n;i++){
			read(a[i]);
			s[i]=s[i-1]+a[i];
			st1[0][i]=a[i]-s[i-1];
			st2[0][i]=a[i]+s[i];
		}
		for(int i=1;i<lN;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
			}
			for(int j=(1<<i);j<=n;j++){
				st2[i][j]=max(st2[i-1][j],st2[i-1][j-(1<<i-1)]);
			}
		}
		for(int i=1;i<=n;i++){
			read(x[i]);
		}
		while(q--){
			read(b),read(y),read(r);
			// cout<<b<<" "<<y<<" "<<r<<endl;
			write(Solve(b,y,r));
			putchar(' ');
		}
		putchar('\n');
	}
}