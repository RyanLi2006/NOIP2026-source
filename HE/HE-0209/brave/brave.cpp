#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string.h>
#define Tp typename
#define int long long
#define N 500005
using namespace std;
inline void rd(){}
template<Tp T,Tp ...Arg>
void rd(T &x,Arg&... arg){
	x=0;bool f=true;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-')f=false;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+(c^'0');c=getchar();}
	x=f?x:-x;
	rd(arg...);
}
int c,t;
int n,q;
int a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	rd(c,t);
	while(t--){
		if(c==3||(c>=10&&c<=12)){
			rd(n,q);
			for(int i=1;i<=n;i++){
				rd(a[i]);
			}
			for(int i=1;i<=n;i++){
				rd(x[i]);
			}
			int b,y,r;
			while(q--){
				rd(b,y,r);
				r=r-(x[1]-y);
				if(r<0||b<a[1]){
					printf("%lld ",b);
					continue;
				}
				for(int i=1;i<=n;i++){
					if(r<0)break;
					if(b<a[i]){
						printf("%lld ",b);
						break;
					}else{
						b+=a[i];
						r=r-(x[i]-x[i-1]);
					}
				}
			}
			printf("\n");
		}
		rd(n,q);
		for(int i=1;i<=n;i++){
			rd(a[i]);
		}
		for(int i=1;i<=n;i++){
			rd(x[i]);
		}
		//build();
		
		int b,y,l,r;
		while(q--){
			rd(b,r,y);
			if(r<x[1]){
				y-=x[1]-r;
				r=x[1];
				for(int i=1;i<=n&&y>=0;i++){
					if(b<a[i]){
						break;
					}else{
						b+=a[i];
						y-=x[i]-x[i-1];
					}
				}
				printf("%lld ",b);
				continue;
			}
			//query(b,y,r);
			int k=lower_bound(x+1,x+1+n,r)-x;
			y-=x[k]-r;
			if(y<0){
				printf("%lld ",b);
				continue;
			}
			l=r=k;
			int th=r;
			int last=-2,l2=-1;
			bool to=b>=a[k]?true:false;
			b+=b>=a[k]?a[k]:0;
			if(!to){
				last=th;
				l--;
			}else{
				r++;
			}
			while(true){
				if(l<=0&&r>=n)break;
				if(y<=0)break;
				if(to){
					if(r>n)break;
					y-=x[r]-x[th];
					th=r;
					if(y<0)break;
					if(a[r]>b){
						to=false;
						if(th==l2)break;
						l2=last;
						last=r;
					}else{
						b+=a[r];
						r++;
					}
				}else{
					if(l<1)break;
					y-=x[th]-x[l];
					th=l;
					if(y<0)break;
					if(a[l]>b){
						to=true;
						if(th==l2)break;
						l2=last;
						last=l;
					}else{
						b+=a[l];
						l--;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}

/*
似乎大模拟 or 数据结构 
save on 11:14
*/
